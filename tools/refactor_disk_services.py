import re
import os

DISK_SERVICES_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\disk_services.c"

with open(DISK_SERVICES_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

DOCS = {
    "disk_services_0006": """/**
 * @brief Converts an ASCII string to an IEEE-754 double-precision floating-point number (far frame).
 *
 * Far-callable standard C runtime atof(const char *str) implementation. Preserves g_dos_errno
 * (0xbe42) across the conversion, invokes crt_strtod with a NULL endptr argument to perform the
 * string parsing and floating-point accumulation, restores the original errno, and returns the
 * resulting double in the 80x87 FPU stack (ST(0)) or DX:AX register pair.
 *
 * @param caller_cs Far call segment artifact.
 * @param str_offset Offset of input ASCII string in caller memory.
 * @param str_seg Segment of input ASCII string in caller memory.
 */""",

    "disk_services_0007": """/**
 * @brief Converts an ASCII string to an IEEE-754 double-precision floating-point number (near frame).
 *
 * Near-callable entry point for crt_atof. Preserves errno, invokes crt_strtod, and returns the
 * parsed floating-point number.
 *
 * @param caller_cs Far call segment artifact.
 * @param str_offset Offset of input ASCII string in caller memory.
 * @param str_seg Segment of input ASCII string in caller memory.
 */""",

    "disk_services_003a": """/**
 * @brief Converts an ASCII string to an IEEE-754 floating-point number with end pointer (far frame).
 *
 * Far-callable standard C runtime strtod(const char *str, char **endptr) and _atold implementation.
 * Performs comprehensive floating-point token parsing:
 * 1. Skips leading whitespace characters using the CRT _ctype table at 0xc7f9 (bit _SPACE).
 * 2. Parses optional leading sign ('+' or '-').
 * 3. Inspects special floating-point constant table at 0xcab8 (infinity / NaN).
 * 4. Checks for hexadecimal floating-point prefix ("0x" / "0X"):
 *    - If present, accumulates hexadecimal mantissa digits using _ctype_hex_table (0xc7f9).
 *    - Parses binary exponent ('p' / 'P') and scales mantissa via math_runtime_1648.
 * 5. Otherwise, parses standard decimal floating-point number:
 *    - Accumulates 64-bit decimal mantissa digits (* 10 + digit).
 *    - Parses fractional decimal places following decimal point ('.').
 *    - Parses decimal exponent ('e' / 'E') with optional sign.
 *    - Multiplies / divides by powers of 10 using exponent scaling tables at 0xca60 and 0xca10.
 * 6. Checks for overflow / underflow, setting g_dos_errno (0xbe42) to ERANGE (0x3eb / 34) on range error.
 * 7. Stores pointer to first unparsed character in *p_endptr_out if endptr is non-null.
 * 8. Returns floating-point result in FPU register ST(0) or DX:AX.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str Far pointer to null-terminated input string.
 * @param p_endptr_out Far pointer to char pointer receiving address of first unparsed character, or NULL.
 * @return uint FPU status word / result sign word.
 */""",

    "disk_services_003b": """/**
 * @brief Converts an ASCII string to an IEEE-754 floating-point number with end pointer (near frame).
 *
 * Near-callable entry point for crt_strtod. Parses decimal or hexadecimal floating-point string,
 * accumulates mantissa and exponent, scales by power-of-10 table, and updates end pointer.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str Far pointer to null-terminated input string.
 * @param p_endptr_out Far pointer to char pointer receiving address of first unparsed character, or NULL.
 * @return uint FPU status word / result sign word.
 */"""
}

NAMES = {
    "disk_services_0006": "crt_atof",
    "disk_services_0007": "crt_atof_near",
    "disk_services_003a": "crt_strtod",
    "disk_services_003b": "crt_strtod_near",
}

VAR_MAPS = {
    "disk_services_0006": {
        "param_1": "caller_cs",
        "param_2": "str_offset",
        "param_3": "str_seg",
        "uVar1": "saved_errno",
        "unaff_DS": "unaffected_ds",
    },
    "disk_services_0007": {
        "param_1": "caller_cs",
        "param_2": "str_offset",
        "param_3": "str_seg",
        "uVar1": "saved_errno",
        "unaff_DS": "unaffected_ds",
    },
    "disk_services_003a": {
        "param_1": "caller_cs",
        "param_2": "p_str_curr",
        "param_3": "p_endptr_out",
        "pcVar5": "p_str_start",
        "bVar3": "is_negative_sign",
        "bVar4": "has_valid_digits",
        "bVar13": "is_hex_format",
        "bVar14": "carry_flag",
        "cStack_15": "decimal_point_seen",
        "uStack_24": "exponent_scale_pwr",
        "uStack_20": "accum_mantissa_hi",
        "uStack_22": "accum_mantissa_lo",
        "uStack_18": "accum_fraction_hi",
        "uStack_1a": "accum_fraction_lo",
        "lVar15": "accum_int_val",
        "lVar16": "accum_frac_val",
        "piVar9": "p_special_const_table",
        "piVar1": "p_special_entry",
        "uStack_2a": "digit_val",
        "pcVar7": "exp_table_ptr",
        "pcStack_28": "exp_lookup_ptr",
        "cVar2": "curr_char",
        "iVar6": "char_code",
        "uVar8": "char_code_u",
        "uVar11": "str_segment",
        "uVar12": "runtime_seg",
        "uVar17": "result_lo_dword",
        "uVar18": "result_hi_dword",
        "iStack_2c": "result_exp_word",
        "uStack_26": "result_sign_word",
        "iVar10": "exp_scale_idx",
        "iStack_a": "p_pow10_pos_table",
        "iStack_6": "p_pow10_neg_table",
        "unaff_DS": "unaffected_ds",
    },
    "disk_services_003b": {
        "param_1": "caller_cs",
        "param_2": "p_str_curr",
        "param_3": "p_endptr_out",
        "pcVar5": "p_str_start",
        "bVar3": "is_negative_sign",
        "bVar4": "has_valid_digits",
        "bVar13": "is_hex_format",
        "bVar14": "carry_flag",
        "cStack_15": "decimal_point_seen",
        "uStack_24": "exponent_scale_pwr",
        "uStack_20": "accum_mantissa_hi",
        "uStack_22": "accum_mantissa_lo",
        "uStack_18": "accum_fraction_hi",
        "uStack_1a": "accum_fraction_lo",
        "lVar15": "accum_int_val",
        "lVar16": "accum_frac_val",
        "piVar9": "p_special_const_table",
        "piVar1": "p_special_entry",
        "uStack_2a": "digit_val",
        "pcVar7": "exp_table_ptr",
        "pcStack_28": "exp_lookup_ptr",
        "cVar2": "curr_char",
        "iVar6": "char_code",
        "uVar8": "char_code_u",
        "uVar11": "str_segment",
        "uVar12": "runtime_seg",
        "uVar17": "result_lo_dword",
        "uVar18": "result_hi_dword",
        "iStack_2c": "result_exp_word",
        "uStack_26": "result_sign_word",
        "iVar10": "exp_scale_idx",
        "iStack_a": "p_pow10_pos_table",
        "iStack_6": "p_pow10_neg_table",
        "unaff_DS": "unaffected_ds",
    }
}

INTERNAL_CALLS = {
    "disk_services_003a": "crt_strtod",
}

HEADER = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: disk_services.c
// Module Role: C Runtime IEEE-754 Floating-Point String Conversion Subsystem
//              Standard C atof(), strtod() / _atold() Implementation
// Segment: Segment 2ebb
// Total Functions: 4
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

"""

func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|(?:// -{10,}\s*\Z)|\Z)', re.S)

new_parts = [HEADER]
matches = list(func_pattern.finditer(text))

print(f"[*] Found {len(matches)} functions to refactor.")

for m in matches:
    full_func = m.group(1)
    old_name = m.group(2)
    seg = m.group(3)
    addr = m.group(4)
    new_name = NAMES.get(old_name, old_name)
    doc = DOCS.get(old_name, "")
    varmap = VAR_MAPS.get(old_name, {})
    
    # Replace function name in declaration
    decl_pattern = re.compile(r'\b' + re.escape(old_name) + r'\b')
    func_code = decl_pattern.sub(new_name, full_func)
    
    # Replace internal function calls in body
    for old_call, new_call in INTERNAL_CALLS.items():
        func_code = re.sub(r'\b' + re.escape(old_call) + r'\b', new_call, func_code)
        
    # Replace variables by sorted key length (descending)
    for old_var, new_var in sorted(varmap.items(), key=lambda x: len(x[0]), reverse=True):
        func_code = re.sub(r'\b' + re.escape(old_var) + r'\b', new_var, func_code)
        
    # Build function comment block
    fn_header = f"""// ----------------------------------------------------------------------------
// Function: {new_name} ({old_name} at {seg}:{addr})
// ----------------------------------------------------------------------------
{doc}
"""
    # Strip old // Function: header
    func_code = re.sub(r'// Function:\s+[a-zA-Z0-9_]+\s+at\s+[0-9a-fA-F_]+:[0-9a-fA-F_]+\s*', '', func_code)
    
    # Strip trailing delimiters
    func_code = re.sub(r'// -{10,}\s*$', '', func_code).strip()
    
    new_parts.append(fn_header + func_code + "\n\n")

final_code = "".join(new_parts).strip() + "\n"

with open(DISK_SERVICES_PATH, 'w', encoding='utf-8') as f:
    f.write(final_code)

print("[*] Successfully refactored disk_services.c!")
