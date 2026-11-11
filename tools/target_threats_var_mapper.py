import re

# Comprehensive semantic variable mapper for target_threats.c
# Subsystem prefixes:
#   power_grid      -> pwr_
#   enemy_generator -> egen_
#   patrol_routes   -> pat_
#   target_sectors  -> tsec_
#   pol_tanks       -> pol_
#   sector_manager  -> smgr_
#   task_retarget   -> retarg_
#   water_towers    -> wtwr_
#   target_damage   -> tdmg_
#   command_centers -> cmd_
#   sector_briefing -> sbrief_
#   pilot_debrief   -> pdeb_
#   bda_report      -> bda_
#   threat_matrix   -> thrt_
#   flak_corridors  -> flak_
#   convoy_routes   -> conv_
#   ground_vehicles -> gveh_
#   strategy_layer  -> strat_

SUBSYS_PREFIX = {
    "power_grid": "pwr",
    "enemy_generator": "egen",
    "patrol_routes": "pat",
    "target_sectors": "tsec",
    "pol_tanks": "pol",
    "sector_manager": "smgr",
    "task_retarget": "retarg",
    "water_towers": "wtwr",
    "target_damage": "tdmg",
    "command_centers": "cmd",
    "sector_briefing": "sbrief",
    "pilot_debrief": "pdeb",
    "bda_report": "bda",
    "threat_matrix": "thrt",
    "flak_corridors": "flak",
    "convoy_routes": "conv",
    "ground_vehicles": "gveh",
    "strategy_layer": "strat",
}

# Standard registers
CANONICAL_REGS = {
    "unaff_BP": "saved_frame_bp",
    "unaff_SI": "saved_src_si",
    "unaff_DI": "saved_dest_di",
    "unaff_DS": "saved_data_ds",
    "unaff_ES": "saved_extra_es",
    "unaff_CS": "saved_code_cs",
    "unaff_SS": "saved_stack_ss",
    "in_AX": "reg_ax_in",
    "in_BX": "reg_bx_in",
    "in_CX": "reg_cx_in",
    "in_DX": "reg_dx_in",
    "in_SI": "reg_si_in",
    "in_DI": "reg_di_in",
    "in_BP": "reg_bp_in",
    "in_SP": "reg_sp_in",
    "in_AL": "reg_al_in",
    "in_AH": "reg_ah_in",
    "in_BL": "reg_bl_in",
    "in_BH": "reg_bh_in",
    "in_CL": "reg_cl_in",
    "in_CH": "reg_ch_in",
    "in_DL": "reg_dl_in",
    "in_DH": "reg_dh_in",
    "in_AF": "flag_af_in",
    "extraout_AX": "ext_ret_ax",
    "extraout_DX": "ext_ret_dx",
    "extraout_AL": "ext_ret_al",
    "extraout_AH": "ext_ret_ah",
    "extraout_DL": "ext_ret_dl",
    "extraout_DH": "ext_ret_dh",
    "extraout_DX_00": "ext_ret_dx_sub",
    "extraout_DH_00": "ext_ret_dh_sub",
}

def generate_func_var_map(subsys, func_name, func_body, params_list):
    """
    Generates a unique semantic variable mapping for all generic variables in func_body.
    Ensures 100% uniqueness of target replacement names within the function.
    """
    pfx = SUBSYS_PREFIX.get(subsys, "tgt")
    var_map = {}
    used_names = set()

    # Find all generic variables in this function body
    var_pat = re.compile(r"\b(param_\d+|[a-zA-Z]*Var\d+|[a-zA-Z]+Stack\w*|local_\w+|unaff_\w+|in_\w+|extraout_\w+)\b")
    found_vars = sorted(list(set(var_pat.findall(func_body))))

    # 1. Map canonical register variables first
    for v in found_vars:
        if v in CANONICAL_REGS:
            target = CANONICAL_REGS[v]
            var_map[v] = target
            used_names.add(target)

    # 2. Map stack in_stack_...
    for v in found_vars:
        if v.startswith("in_stack_"):
            hex_off = v.replace("in_stack_", "")
            target = f"stk_in_arg_{hex_off}"
            var_map[v] = target
            used_names.add(target)

    # 3. Map parameters param_1, param_2, ...
    for v in found_vars:
        if v.startswith("param_"):
            num = int(v.split("_")[1])
            # Check custom parameter roles based on subsystem & number
            if num == 1:
                base = f"p_{pfx}_ctx"
            elif num == 2:
                base = f"{pfx}_arg_val"
            elif num == 3:
                base = f"{pfx}_opt_flags"
            elif num == 4:
                base = f"{pfx}_range_limit"
            elif num == 5:
                base = f"{pfx}_coord_param"
            elif num == 6:
                base = f"{pfx}_aux_param"
            else:
                base = f"{pfx}_param_{num}"
            target = base
            idx = 1
            while target in used_names:
                target = f"{base}_{idx}"
                idx += 1
            var_map[v] = target
            used_names.add(target)

    # 4. Map local pointer variables: piVar, puVar, pbVar, pcVar, pppuVar
    ptr_prefixes = {
        "piVar": f"p_{pfx}_data",
        "puVar": f"p_{pfx}_word",
        "pbVar": f"p_{pfx}_byte",
        "pcVar": f"p_{pfx}_str",
        "pppuVar": f"pp_{pfx}_ptr",
    }
    for v in found_vars:
        if v in var_map:
            continue
        for pref, base_name in ptr_prefixes.items():
            if v.startswith(pref):
                num = v[len(pref):]
                base = f"{base_name}_{num}"
                target = base
                idx = 1
                while target in used_names:
                    target = f"{base}_{idx}"
                    idx += 1
                var_map[v] = target
                used_names.add(target)
                break

    # 5. Map scalar variables: iVar, uVar, bVar, cVar, lVar
    scalar_prefixes = {
        "iVar": f"{pfx}_idx",
        "uVar": f"{pfx}_val",
        "bVar": f"{pfx}_flag",
        "cVar": f"{pfx}_char",
        "lVar": f"{pfx}_long",
    }
    for v in found_vars:
        if v in var_map:
            continue
        for pref, base_name in scalar_prefixes.items():
            if v.startswith(pref):
                num = v[len(pref):]
                base = f"{base_name}_{num}"
                target = base
                idx = 1
                while target in used_names:
                    target = f"{base}_{idx}"
                    idx += 1
                var_map[v] = target
                used_names.add(target)
                break

    # 6. Map stack pointer variables: piStack, puStack, pbStack, pcStack, ppuStack, pppuStack
    stk_ptr_prefixes = {
        "piStack": f"stk_p_{pfx}_int",
        "puStack": f"stk_p_{pfx}_word",
        "pbStack": f"stk_p_{pfx}_byte",
        "pcStack": f"stk_p_{pfx}_char",
        "ppuStack": f"stk_pp_{pfx}_ptr",
        "pppuStack": f"stk_ppp_{pfx}_ptr",
    }
    for v in found_vars:
        if v in var_map:
            continue
        for pref, base_name in stk_ptr_prefixes.items():
            if v.startswith(pref):
                num = v[len(pref):]
                if num.startswith("_"): num = num[1:]
                base = f"{base_name}_{num}"
                target = base
                idx = 1
                while target in used_names:
                    target = f"{base}_{idx}"
                    idx += 1
                var_map[v] = target
                used_names.add(target)
                break

    # 7. Map stack scalar and array variables: iStack, uStack, bStack, cStack, aiStack, auStack, abStack, acStack
    stk_scalar_prefixes = {
        "iStack": f"stk_{pfx}_idx",
        "uStack": f"stk_{pfx}_val",
        "bStack": f"stk_{pfx}_flag",
        "cStack": f"stk_{pfx}_char",
        "aiStack": f"stk_{pfx}_int_arr",
        "auStack": f"stk_{pfx}_word_arr",
        "abStack": f"stk_{pfx}_byte_arr",
        "acStack": f"stk_{pfx}_char_arr",
        "local_": f"stk_{pfx}_local",
    }
    for v in found_vars:
        if v in var_map:
            continue
        for pref, base_name in stk_scalar_prefixes.items():
            if v.startswith(pref):
                num = v[len(pref):]
                if num.startswith("_"): num = num[1:]
                base = f"{base_name}_{num}"
                target = base
                idx = 1
                while target in used_names:
                    target = f"{base}_{idx}"
                    idx += 1
                var_map[v] = target
                used_names.add(target)
                break

    # 8. Fallback for any other variable matching var_pat
    for v in found_vars:
        if v not in var_map:
            base = f"{pfx}_var_{v.lower()}"
            target = base
            idx = 1
            while target in used_names:
                target = f"{base}_{idx}"
                idx += 1
            var_map[v] = target
            used_names.add(target)

    return var_map
