#!/usr/bin/env python3
"""
Refactoring Script for src/mission/waypoints.c
56 functions across Segments 2696, 7000 (VSEG 21), and 9000 (VSEG 34).
Bit-exact preservation guaranteed.
"""

import re
import sys
import os

WAYPOINTS_C_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\waypoints.c"

# Function metadata: (old_name, new_name, is_far, address, brief, description, params_doc, return_doc, var_map)
FUNCTIONS = [
    # --- Segment 2696 (28 functions) ---
    (
        "waypoints_0000", "crt_fprintf", True, "2696:0000",
        "Standard C fprintf - Formatted output conversion to stream",
        "Formats and writes output to the specified stream according to format string.",
        [("caller_cs", "Caller code segment"), ("p_stream", "Target FILE stream pointer"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument"), ("arg2", "Second optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_stream"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
        ]
    ),
    (
        "waypoints_0001", "crt_fprintf_near", False, "2696:0001",
        "Standard C fprintf - Formatted output conversion to stream (near)",
        "Near-callable entry for crt_fprintf.",
        [("caller_cs", "Caller code segment"), ("p_stream", "Target FILE stream pointer"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument"), ("arg2", "Second optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_stream"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
        ]
    ),
    (
        "waypoints_001f", "crt_vfprintf", True, "2696:001f",
        "Standard C vfprintf - Formatted output to stream using va_list",
        "Formats and writes output to stream using a variable argument list pointer.",
        [("caller_cs", "Caller code segment"), ("p_stream", "Target FILE stream pointer"), ("p_fmt", "Format control string"), ("arg1", "First format argument"), ("arg2", "Second format argument"), ("valist", "Pointer to variable arguments list")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_stream"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bparam_6\b", "valist"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
        ]
    ),
    (
        "waypoints_0020", "crt_vfprintf_near", False, "2696:0020",
        "Standard C vfprintf - Formatted output to stream using va_list (near)",
        "Near-callable entry for crt_vfprintf.",
        [("caller_cs", "Caller code segment"), ("p_stream", "Target FILE stream pointer"), ("p_fmt", "Format control string"), ("arg1", "First format argument"), ("arg2", "Second format argument"), ("valist", "Pointer to variable arguments list")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_stream"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bparam_6\b", "valist"),
        ]
    ),
    (
        "waypoints_0045", "crt_printf", True, "2696:0045",
        "Standard C printf - Formatted output conversion to stdout",
        "Formats and writes output to standard output stream.",
        [("caller_cs", "Caller code segment"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_fmt"),
            (r"\bparam_3\b", "arg1"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
        ]
    ),
    (
        "waypoints_0046", "crt_printf_near", False, "2696:0046",
        "Standard C printf - Formatted output conversion to stdout (near)",
        "Near-callable entry for crt_printf.",
        [("caller_cs", "Caller code segment"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_fmt"),
            (r"\bparam_3\b", "arg1"),
        ]
    ),
    (
        "waypoints_005e", "crt_vprintf", True, "2696:005e",
        "Standard C vprintf - Formatted output to stdout using va_list",
        "Formats and writes output to standard output stream using argument list.",
        [],
        "Number of characters written to stdout",
        [
            (r"\buVar1\b", "chars_printed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoints_005f", "crt_vprintf_near", False, "2696:005f",
        "Standard C vprintf - Formatted output to stdout using va_list (near)",
        "Near-callable entry for crt_vprintf.",
        [],
        "Number of characters written to stdout",
        [
            (r"\buVar1\b", "chars_printed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoints_009d", "crt_sprintf_emitter", True, "2696:009d",
        "In-memory character emitter callback for sprintf / vsprintf",
        "Appends a single character to output destination buffer and increments pointer.",
        [("caller_cs", "Caller code segment"), ("out_char", "Character byte to emit"), ("pp_out_dest", "Pointer to destination buffer pointer")],
        "Character written",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "out_char"),
            (r"\bparam_3\b", "pp_out_dest"),
            (r"\bpuVar1\b", "p_dest_char"),
        ]
    ),
    (
        "waypoints_009e", "crt_sprintf_emitter_near", False, "2696:009e",
        "In-memory character emitter callback for sprintf / vsprintf (near)",
        "Near-callable entry for crt_sprintf_emitter.",
        [("caller_cs", "Caller code segment"), ("out_char", "Character byte to emit"), ("pp_out_dest", "Pointer to destination buffer pointer")],
        "Character written",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "out_char"),
            (r"\bparam_3\b", "pp_out_dest"),
            (r"\bpuVar1\b", "p_dest_char"),
        ]
    ),
    (
        "waypoints_00be", "crt_sprintf", True, "2696:00be",
        "Standard C sprintf - Formatted output conversion to string buffer",
        "Formats output and stores result as a null-terminated string in buffer.",
        [("caller_cs", "Caller code segment"), ("p_dest_buf", "Target string destination buffer"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument"), ("arg2", "Second optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_dest_buf"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
        ]
    ),
    (
        "waypoints_00bf", "crt_sprintf_near", False, "2696:00bf",
        "Standard C sprintf - Formatted output conversion to string buffer (near)",
        "Near-callable entry for crt_sprintf.",
        [("caller_cs", "Caller code segment"), ("p_dest_buf", "Target string destination buffer"), ("p_fmt", "Format control string"), ("arg1", "First optional format argument"), ("arg2", "Second optional format argument")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_dest_buf"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
        ]
    ),
    (
        "waypoints_00dd", "crt_vsprintf", True, "2696:00dd",
        "Standard C vsprintf - Formatted output to string buffer using va_list",
        "Formats output using variable argument list and appends terminating null character.",
        [("caller_cs", "Caller code segment"), ("p_dest_buf", "Target string buffer address"), ("p_fmt", "Format control string"), ("arg1", "First format argument"), ("arg2", "Second format argument"), ("valist", "Pointer to variable arguments list")],
        "Total number of characters written (excluding terminating null)",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_dest_buf"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bparam_6\b", "valist"),
            (r"\biVar1\b", "base_buf_addr"),
            (r"\buVar2\b", "fmt_param"),
            (r"\biVar3\b", "chars_written"),
        ]
    ),
    (
        "waypoints_00de", "crt_vsprintf_near", False, "2696:00de",
        "Standard C vsprintf - Formatted output to string buffer using va_list (near)",
        "Near-callable entry for crt_vsprintf.",
        [("caller_cs", "Caller code segment"), ("p_dest_buf", "Target string buffer address"), ("p_fmt", "Format control string"), ("arg1", "First format argument"), ("arg2", "Second format argument"), ("valist", "Pointer to variable arguments list")],
        "Total number of characters written (excluding terminating null)",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_dest_buf"),
            (r"\bparam_3\b", "p_fmt"),
            (r"\bparam_4\b", "arg1"),
            (r"\bparam_5\b", "arg2"),
            (r"\bparam_6\b", "valist"),
            (r"\biVar1\b", "base_buf_addr"),
            (r"\buVar2\b", "fmt_param"),
            (r"\biVar3\b", "chars_written"),
        ]
    ),
    (
        "waypoints_0129", "crt_doprnt", True, "2696:0129",
        "C Runtime _doprnt - Core formatted output parsing engine",
        "Parses format string conversion specifications (width, precision, flags, type) and emits characters via callback.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Character emission routine callback"), ("putc_cs", "Callback code segment"), ("stream_arg1", "Destination context / stream lo"), ("stream_arg2", "Destination context / stream hi"), ("fmt_ptr", "Format control string pointer"), ("arg_ptr", "Pointer to arguments list")],
        "Total characters emitted, or -1 on write error",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_arg1"),
            (r"\bparam_5\b", "stream_arg2"),
            (r"\bparam_6\b", "fmt_ptr"),
            (r"\bparam_7\b", "arg_ptr"),
            (r"\bpcVar1\b", "p_fmt_curr"),
            (r"\bpiVar2\b", "p_spec_entry"),
            (r"\bcVar3\b", "ch"),
            (r"\bpcVar4\b", "p_fmt_char"),
            (r"\bpcVar5\b", "p_next_fmt"),
            (r"\biVar6\b", "emit_status"),
            (r"\bpiVar7\b", "p_spec_table"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bbVar8\b", "is_spec_match"),
            (r"\biStack_86\b", "total_chars_emitted"),
            (r"\biStack_84\b", "spec_char"),
        ]
    ),
    (
        "waypoints_012a", "crt_doprnt_near", False, "2696:012a",
        "C Runtime _doprnt - Core formatted output parsing engine (near)",
        "Near-callable entry for crt_doprnt.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Character emission routine callback"), ("putc_cs", "Callback code segment"), ("stream_arg1", "Destination context / stream lo"), ("stream_arg2", "Destination context / stream hi"), ("fmt_ptr", "Format control string pointer"), ("arg_ptr", "Pointer to arguments list")],
        "Total characters emitted, or -1 on write error",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_arg1"),
            (r"\bparam_5\b", "stream_arg2"),
            (r"\bparam_6\b", "fmt_ptr"),
            (r"\bparam_7\b", "arg_ptr"),
            (r"\bpcVar1\b", "p_fmt_curr"),
            (r"\bpiVar2\b", "p_spec_entry"),
            (r"\bcVar3\b", "ch"),
            (r"\bpcVar4\b", "p_fmt_char"),
            (r"\bpcVar5\b", "p_next_fmt"),
            (r"\biVar6\b", "emit_status"),
            (r"\bpiVar7\b", "p_spec_table"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bbVar8\b", "is_spec_match"),
            (r"\biStack_86\b", "total_chars_emitted"),
            (r"\biStack_84\b", "spec_char"),
        ]
    ),
    (
        "waypoints_0a36", "crt_doprnt_get_int_arg", False, "2696:0a36",
        "C Runtime _doprnt - Retrieve 16-bit or 32-bit integer argument",
        "Fetches short or long integer argument from va_list based on format flags.",
        [("fmt_flags", "Active format flags mask"), ("p_arg_ptr", "Pointer to va_list argument pointer")],
        "Combined 32-bit integer argument value (high word in DX, low word in AX)",
        [
            (r"\bparam_1\b", "fmt_flags"),
            (r"\bparam_2\b", "p_arg_ptr"),
            (r"\bunaff_SS\b", "stack_seg"),
            (r"\biStack_6\b", "arg_val_lo"),
            (r"\biStack_4\b", "arg_val_hi"),
        ]
    ),
    (
        "waypoints_0a8c", "crt_doprnt_get_digits_table", False, "2696:0a8c",
        "C Runtime _doprnt - Select radix translation digits table",
        "Selects decimal, hex, or octal digits translation table based on format flags.",
        [("fmt_flags", "Active format flags mask"), ("is_uppercase", "Uppercase hexadecimal flag")],
        "Offset of digits lookup table in default data segment",
        [
            (r"\bparam_1\b", "fmt_flags"),
            (r"\bparam_2\b", "is_uppercase"),
            (r"\buVar1\b", "table_offset"),
        ]
    ),
    (
        "waypoints_0ac0", "crt_doprnt_format_float_std", True, "2696:0ac0",
        "C Runtime _doprnt - Standard floating-point format helper (%f)",
        "Dispatches standard decimal floating-point formatting to core conversion routine.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Emitter callback"), ("putc_cs", "Callback segment"), ("stream_lo", "Stream context lo"), ("stream_hi", "Stream context hi"), ("precision", "Fractional digits precision"), ("width", "Field width"), ("flags", "Format flags"), ("val_lo", "Float operand low word"), ("val_hi", "Float operand high word")],
        "None",
        [
            (r"\bparam_10\b", "val_hi"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_lo"),
            (r"\bparam_5\b", "stream_hi"),
            (r"\bparam_6\b", "precision"),
            (r"\bparam_7\b", "width"),
            (r"\bparam_8\b", "flags"),
            (r"\bparam_9\b", "val_lo"),
        ]
    ),
    (
        "waypoints_0ac1", "crt_doprnt_format_float_std_near", False, "2696:0ac1",
        "C Runtime _doprnt - Standard floating-point format helper (%f) (near)",
        "Near-callable entry for crt_doprnt_format_float_std.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Emitter callback"), ("putc_cs", "Callback segment"), ("stream_lo", "Stream context lo"), ("stream_hi", "Stream context hi"), ("precision", "Fractional digits precision"), ("width", "Field width"), ("flags", "Format flags"), ("val_lo", "Float operand low word"), ("val_hi", "Float operand high word")],
        "None",
        [
            (r"\bparam_10\b", "val_hi"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_lo"),
            (r"\bparam_5\b", "stream_hi"),
            (r"\bparam_6\b", "precision"),
            (r"\bparam_7\b", "width"),
            (r"\bparam_8\b", "flags"),
            (r"\bparam_9\b", "val_lo"),
        ]
    ),
    (
        "waypoints_0aef", "crt_doprnt_format_float_alt", True, "2696:0aef",
        "C Runtime _doprnt - Scientific floating-point format helper (%e/%g)",
        "Dispatches scientific/exponential floating-point formatting to core conversion routine.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Emitter callback"), ("putc_cs", "Callback segment"), ("stream_lo", "Stream context lo"), ("stream_hi", "Stream context hi"), ("precision", "Fractional digits precision"), ("width", "Field width"), ("flags", "Format flags"), ("val_lo", "Float operand low word"), ("val_hi", "Float operand high word")],
        "None",
        [
            (r"\bparam_10\b", "val_hi"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_lo"),
            (r"\bparam_5\b", "stream_hi"),
            (r"\bparam_6\b", "precision"),
            (r"\bparam_7\b", "width"),
            (r"\bparam_8\b", "flags"),
            (r"\bparam_9\b", "val_lo"),
        ]
    ),
    (
        "waypoints_0af0", "crt_doprnt_format_float_alt_near", False, "2696:0af0",
        "C Runtime _doprnt - Scientific floating-point format helper (%e/%g) (near)",
        "Near-callable entry for crt_doprnt_format_float_alt.",
        [("caller_cs", "Caller code segment"), ("pfn_putc", "Emitter callback"), ("putc_cs", "Callback segment"), ("stream_lo", "Stream context lo"), ("stream_hi", "Stream context hi"), ("precision", "Fractional digits precision"), ("width", "Field width"), ("flags", "Format flags"), ("val_lo", "Float operand low word"), ("val_hi", "Float operand high word")],
        "None",
        [
            (r"\bparam_10\b", "val_hi"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "pfn_putc"),
            (r"\bparam_3\b", "putc_cs"),
            (r"\bparam_4\b", "stream_lo"),
            (r"\bparam_5\b", "stream_hi"),
            (r"\bparam_6\b", "precision"),
            (r"\bparam_7\b", "width"),
            (r"\bparam_8\b", "flags"),
            (r"\bparam_9\b", "val_lo"),
        ]
    ),
    (
        "waypoints_0b1f", "crt_doprnt_format_float_core", True, "2696:0b1f",
        "C Runtime _doprnt - Core IEEE-754 double to ASCII conversion engine",
        "Converts 64-bit IEEE-754 double floating-point value to decimal digits string with sign and exponent.",
        [("caller_cs", "Caller code segment"), ("p_sign_out", "Pointer to output sign flag"), ("p_decpt_out", "Pointer to output decimal point position"), ("precision", "Fractional precision limit"), ("fp_w3", "64-bit float word 3 (exponent/sign)"), ("fp_w2", "64-bit float word 2"), ("fp_w1", "64-bit float word 1"), ("fp_w0", "64-bit float word 0"), ("buf_dest", "Output ASCII buffer pointer"), ("format_type", "Conversion format selector code")],
        "Pointer to formatted ASCII string",
        [
            (r"\bparam_10\b", "format_type"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_sign_out"),
            (r"\bparam_3\b", "p_decpt_out"),
            (r"\bparam_4\b", "precision"),
            (r"\bparam_5\b", "fp_w3"),
            (r"\bparam_6\b", "fp_w2"),
            (r"\bparam_7\b", "fp_w1"),
            (r"\bparam_8\b", "fp_w0"),
            (r"\bparam_9\b", "buf_dest"),
            (r"\buVar13\b", "fp_hi_lo"),
            (r"\buVar1\b", "scaled_val"),
            (r"\buVar2\b", "sign_flag"),
            (r"\buVar3\b", "combined_bits"),
            (r"\biVar4\b", "clamped_prec"),
            (r"\buVar5\b", "exp_temp"),
            (r"\biVar6\b", "char_count"),
            (r"\bextraout_DX\b", "extra_dx"),
            (r"\buVar7\b", "exp_scale"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
            (r"\buVar8\b", "digit_val"),
            (r"\buVar9\b", "exp_val"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bbVar10\b", "is_neg"),
            (r"\buVar11\b", "round_up"),
            (r"\bbVar12\b", "is_even"),
            (r"\bacStack_1a\b", "scratch_buf"),
            (r"\buStack_18\b", "scratch_w1"),
            (r"\biStack_16\b", "saved_cw"),
            (r"\buStack_12\b", "mantissa_hi"),
            (r"\biStack_e\b", "exponent"),
            (r"\buStack_a\b", "digit_idx"),
            (r"\buStack_6\b", "temp_quad"),
            (r"\biStack_2\b", "frame_base"),
        ]
    ),
    (
        "waypoints_0b20", "crt_doprnt_format_float_core_near", False, "2696:0b20",
        "C Runtime _doprnt - Core IEEE-754 double to ASCII conversion engine (near)",
        "Near-callable entry for crt_doprnt_format_float_core.",
        [("caller_cs", "Caller code segment"), ("p_sign_out", "Pointer to output sign flag"), ("p_decpt_out", "Pointer to output decimal point position"), ("precision", "Fractional precision limit"), ("fp_w3", "64-bit float word 3 (exponent/sign)"), ("fp_w2", "64-bit float word 2"), ("fp_w1", "64-bit float word 1"), ("fp_w0", "64-bit float word 0"), ("buf_dest", "Output ASCII buffer pointer"), ("format_type", "Conversion format selector code")],
        "Pointer to formatted ASCII string",
        [
            (r"\bparam_10\b", "format_type"),
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_sign_out"),
            (r"\bparam_3\b", "p_decpt_out"),
            (r"\bparam_4\b", "precision"),
            (r"\bparam_5\b", "fp_w3"),
            (r"\bparam_6\b", "fp_w2"),
            (r"\bparam_7\b", "fp_w1"),
            (r"\bparam_8\b", "fp_w0"),
            (r"\bparam_9\b", "buf_dest"),
            (r"\buVar13\b", "fp_hi_lo"),
            (r"\buVar1\b", "scaled_val"),
            (r"\buVar2\b", "sign_flag"),
            (r"\buVar3\b", "combined_bits"),
            (r"\biVar4\b", "clamped_prec"),
            (r"\buVar5\b", "exp_temp"),
            (r"\biVar6\b", "char_count"),
            (r"\bextraout_DX\b", "extra_dx"),
            (r"\buVar7\b", "exp_scale"),
            (r"\buVar8\b", "digit_val"),
            (r"\buVar9\b", "exp_val"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bbVar10\b", "is_neg"),
            (r"\buVar11\b", "round_up"),
            (r"\bbVar12\b", "is_even"),
            (r"\bacStack_1a\b", "scratch_buf"),
            (r"\buStack_18\b", "scratch_w1"),
            (r"\biStack_16\b", "saved_cw"),
            (r"\buStack_12\b", "mantissa_hi"),
            (r"\biStack_e\b", "exponent"),
            (r"\buStack_a\b", "digit_idx"),
            (r"\buStack_6\b", "temp_quad"),
        ]
    ),
    (
        "waypoints_0de3", "crt_doprnt_format_exponent", True, "2696:0de3",
        "C Runtime _doprnt - Format 3-digit signed decimal exponent",
        "Writes sign character (+/-) and 3 decimal digits for exponent formatting.",
        [("caller_cs", "Caller code segment"), ("exponent_val", "Exponent integer value"), ("pp_out_dest", "Pointer to output buffer destination pointer")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "exponent_val"),
            (r"\bparam_3\b", "pp_out_dest"),
            (r"\bpuVar1\b", "p_char_dest"),
            (r"\buVar2\b", "sign_char"),
            (r"\bunaff_SS\b", "stack_seg"),
        ]
    ),
    (
        "waypoints_0de4", "crt_doprnt_format_exponent_near", False, "2696:0de4",
        "C Runtime _doprnt - Format 3-digit signed decimal exponent (near)",
        "Near-callable entry for crt_doprnt_format_exponent.",
        [("caller_cs", "Caller code segment"), ("exponent_val", "Exponent integer value"), ("pp_out_dest", "Pointer to output buffer destination pointer")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "exponent_val"),
            (r"\bparam_3\b", "pp_out_dest"),
            (r"\bpuVar1\b", "p_char_dest"),
            (r"\buVar2\b", "sign_char"),
            (r"\bunaff_SS\b", "stack_seg"),
        ]
    ),
    (
        "waypoints_0e5f", "crt_doprnt_trim_trailing_zeros", True, "2696:0e5f",
        "C Runtime _doprnt - Trim trailing zeros and decimal point (%g)",
        "Removes trailing zeroes and trailing decimal point from floating-point string buffer.",
        [("caller_cs", "Caller code segment"), ("str_end", "Pointer to end of formatted string")],
        "Pointer to new adjusted end of formatted string",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "str_end"),
            (r"\bpcVar1\b", "p_scan"),
            (r"\bunaff_SS\b", "stack_seg"),
        ]
    ),
    (
        "waypoints_0e60", "crt_doprnt_trim_trailing_zeros_near", False, "2696:0e60",
        "C Runtime _doprnt - Trim trailing zeros and decimal point (%g) (near)",
        "Near-callable entry for crt_doprnt_trim_trailing_zeros.",
        [("caller_cs", "Caller code segment"), ("str_end", "Pointer to end of formatted string")],
        "Pointer to new adjusted end of formatted string",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "str_end"),
            (r"\bpcVar1\b", "p_scan"),
            (r"\bunaff_SS\b", "stack_seg"),
        ]
    ),

    # --- Segment 7000 (VSEG 21 - 6 functions) ---
    (
        "route_profile_7d60", "route_profile_on_mouse_down", True, "7000:7d60",
        "Route Profile Editor - Mouse button down event handler",
        "Initiates dragging on route profile altitude slider or waypoint handle.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\buVar1\b", "flag_bit"),
            (r"\bpiVar2\b", "p_event"),
            (r"\bpiVar3\b", "p_ctrl_link"),
            (r"\biVar4\b", "ctrl_offset"),
            (r"\buVar5\b", "event_seg"),
            (r"\buVar6\b", "ctrl_seg"),
            (r"\buVar7\b", "temp_seg"),
            (r"\bunaff_CS\b", "current_cs"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_8\b", "local_ctrl"),
        ]
    ),
    (
        "route_profile_7d61", "route_profile_on_mouse_down_near", False, "7000:7d61",
        "Route Profile Editor - Mouse button down event handler (near)",
        "Near-callable entry for route_profile_on_mouse_down.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\buVar1\b", "flag_bit"),
            (r"\bpiVar2\b", "p_event"),
            (r"\bpiVar3\b", "p_ctrl_link"),
            (r"\biVar4\b", "ctrl_offset"),
            (r"\buVar5\b", "event_seg"),
            (r"\buVar6\b", "ctrl_seg"),
            (r"\buVar7\b", "temp_seg"),
            (r"\bunaff_CS\b", "current_cs"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_8\b", "local_ctrl"),
        ]
    ),
    (
        "route_profile_7f49", "route_profile_on_mouse_up", True, "7000:7f49",
        "Route Profile Editor - Mouse button up event handler",
        "Finalizes dragging on route profile altitude slider, clearing active drag handles.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\biVar1\b", "ctrl_offset"),
            (r"\bpiVar2\b", "p_event"),
            (r"\biVar3\b", "ctrl_seg"),
            (r"\buVar4\b", "event_seg"),
            (r"\buVar5\b", "ctrl_link_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\blVar6\b", "hit_test_res"),
        ]
    ),
    (
        "route_profile_7f4a", "route_profile_on_mouse_up_near", False, "7000:7f4a",
        "Route Profile Editor - Mouse button up event handler (near)",
        "Near-callable entry for route_profile_on_mouse_up.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\biVar1\b", "ctrl_offset"),
            (r"\bpiVar2\b", "p_event"),
            (r"\biVar3\b", "ctrl_seg"),
            (r"\buVar4\b", "event_seg"),
            (r"\buVar5\b", "ctrl_link_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\blVar6\b", "hit_test_res"),
        ]
    ),
    (
        "route_profile_8018", "route_profile_on_mouse_drag", True, "7000:8018",
        "Route Profile Editor - Mouse drag motion event handler",
        "Processes real-time waypoint altitude adjustment during slider drag.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\bpcVar1\b", "p_active_drag"),
            (r"\biVar2\b", "ctrl_seg"),
            (r"\biVar3\b", "ctrl_offset"),
            (r"\buVar4\b", "temp_val"),
            (r"\bpiVar5\b", "p_event"),
            (r"\bpiVar6\b", "p_ctrl_link"),
            (r"\bpcVar7\b", "p_drag_status"),
            (r"\buVar8\b", "event_seg"),
            (r"\buVar9\b", "ctrl_link_seg"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "route_profile_8019", "route_profile_on_mouse_drag_near", False, "7000:8019",
        "Route Profile Editor - Mouse drag motion event handler (near)",
        "Near-callable entry for route_profile_on_mouse_drag.",
        [("caller_cs", "Caller code segment"), ("p_event_record", "Pointer to mouse UI event structure")],
        "None",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_event_record"),
            (r"\bpcVar1\b", "p_active_drag"),
            (r"\biVar2\b", "ctrl_seg"),
            (r"\biVar3\b", "ctrl_offset"),
            (r"\buVar4\b", "temp_val"),
            (r"\bpiVar5\b", "p_event"),
            (r"\bpiVar6\b", "p_ctrl_link"),
            (r"\bpcVar7\b", "p_drag_status"),
            (r"\buVar8\b", "event_seg"),
            (r"\buVar9\b", "ctrl_link_seg"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),

    # --- Segment 9000 (VSEG 34 - 22 functions) ---
    (
        "waypoint_profile_3800", "waypoint_profile_dispatch", True, "9000:3800",
        "Waypoint Profile Generator - Overlay dispatch entry point",
        "Dispatches flight plan profile generation overlay task via INT 3Fh.",
        [("caller_cs", "Caller code segment"), ("p_data", "Context data buffer pointer"), ("arg_idx", "Index argument"), ("flags", "Control flags mask"), ("ctx_val", "Context parameter")],
        "Status code (0 on success, non-zero on error)",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_data"),
            (r"\bparam_3\b", "arg_idx"),
            (r"\bparam_4\b", "flags"),
            (r"\bparam_5\b", "ctx_val"),
            (r"\bpbVar1\b", "p_dest_byte"),
            (r"\bbVar2\b", "saved_byte"),
            (r"\bpcVar3\b", "pfn_overlay_thunk"),
            (r"\bbVar4\b", "temp_byte"),
            (r"\biVar5\b", "status"),
            (r"\buVar6\b", "result_code"),
            (r"\buVar7\b", "calc_val1"),
            (r"\buVar8\b", "calc_val2"),
            (r"\biVar9\b", "loop_idx"),
            (r"\bextraout_DH_00\b", "thunk_ret_dh2"),
            (r"\bextraout_DH\b", "thunk_ret_dh"),
            (r"\bin_BX\b", "base_bx"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
            (r"\bunaff_SI\b", "reg_si"),
            (r"\bunaff_DI\b", "reg_di"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bin_AF\b", "flag_af"),
            (r"\biStack_26\b", "scratch_idx"),
            (r"\biStack_24\b", "scratch_val"),
            (r"\biStack_2\b", "frame_base"),
        ]
    ),
    (
        "waypoint_profile_3801", "waypoint_profile_dispatch_near", False, "9000:3801",
        "Waypoint Profile Generator - Overlay dispatch entry point (near)",
        "Near-callable entry for waypoint_profile_dispatch.",
        [("caller_cs", "Caller code segment"), ("p_data", "Context data buffer pointer"), ("arg_idx", "Index argument"), ("flags", "Control flags mask"), ("ctx_val", "Context parameter")],
        "Status code (0 on success, non-zero on error)",
        [
            (r"\bparam_1\b", "caller_cs"),
            (r"\bparam_2\b", "p_data"),
            (r"\bparam_3\b", "arg_idx"),
            (r"\bparam_4\b", "flags"),
            (r"\bparam_5\b", "ctx_val"),
            (r"\bpbVar1\b", "p_dest_byte"),
            (r"\bbVar2\b", "saved_byte"),
            (r"\bpcVar3\b", "pfn_overlay_thunk"),
            (r"\bbVar4\b", "temp_byte"),
            (r"\biVar5\b", "status"),
            (r"\buVar6\b", "result_code"),
            (r"\buVar7\b", "calc_val1"),
            (r"\buVar8\b", "calc_val2"),
            (r"\biVar9\b", "loop_idx"),
            (r"\bextraout_DH_00\b", "thunk_ret_dh2"),
            (r"\bextraout_DH\b", "thunk_ret_dh"),
            (r"\bin_BX\b", "base_bx"),
            (r"\bunaff_SI\b", "reg_si"),
            (r"\bunaff_DI\b", "reg_di"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bin_AF\b", "flag_af"),
            (r"\biStack_26\b", "scratch_idx"),
            (r"\biStack_24\b", "scratch_val"),
        ]
    ),
    (
        "waypoint_profile_381d", "waypoint_profile_exec", True, "9000:381d",
        "Waypoint Profile Generator - Overlay execution thunk",
        "Executes flight profile generation routine via overlay interrupt service.",
        [],
        "Execution result code",
        [
            (r"\bpbVar10\b", "p_aux_byte"),
            (r"\bpbVar1\b", "p_dest_byte"),
            (r"\bbVar2\b", "saved_byte"),
            (r"\bpcVar3\b", "pfn_overlay_thunk"),
            (r"\bbVar4\b", "temp_byte"),
            (r"\buVar5\b", "result_code"),
            (r"\buVar6\b", "calc_val1"),
            (r"\buVar7\b", "calc_val2"),
            (r"\biVar8\b", "loop_idx"),
            (r"\biVar9\b", "status"),
            (r"\bextraout_DH\b", "thunk_ret_dh"),
            (r"\bin_BX\b", "base_bx"),
            (r"\bunaff_DI\b", "reg_di"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bin_AF\b", "flag_af"),
            (r"\biStack_2c\b", "scratch_idx"),
            (r"\biStack_2a\b", "scratch_val"),
        ]
    ),
    (
        "waypoint_profile_381e", "waypoint_profile_exec_near", False, "9000:381e",
        "Waypoint Profile Generator - Overlay execution thunk (near)",
        "Near-callable entry for waypoint_profile_exec.",
        [],
        "Execution result code",
        [
            (r"\bpbVar10\b", "p_aux_byte"),
            (r"\bpbVar1\b", "p_dest_byte"),
            (r"\bbVar2\b", "saved_byte"),
            (r"\bpcVar3\b", "pfn_overlay_thunk"),
            (r"\bbVar4\b", "temp_byte"),
            (r"\buVar5\b", "result_code"),
            (r"\buVar6\b", "calc_val1"),
            (r"\buVar7\b", "calc_val2"),
            (r"\biVar8\b", "loop_idx"),
            (r"\biVar9\b", "status"),
            (r"\bextraout_DH\b", "thunk_ret_dh"),
            (r"\bin_BX\b", "base_bx"),
            (r"\bunaff_DI\b", "reg_di"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\bin_AF\b", "flag_af"),
            (r"\biStack_2c\b", "scratch_idx"),
            (r"\biStack_2a\b", "scratch_val"),
        ]
    ),
    (
        "waypoint_profile_383a", "waypoint_profile_setup_interdiction_cap", True, "9000:383a",
        "Waypoint Profile Generator - Setup Interdiction / CAP profile",
        "Initializes waypoints 17..18 for Interdiction / Combat Air Patrol missions.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\buVar1\b", "calc_val1"),
            (r"\buVar2\b", "calc_val2"),
            (r"\biVar3\b", "loop_i"),
            (r"\biVar4\b", "loop_j"),
            (r"\bpbVar5\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_32\b", "wp_slot_idx"),
            (r"\biStack_30\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_383b", "waypoint_profile_setup_interdiction_cap_near", False, "9000:383b",
        "Waypoint Profile Generator - Setup Interdiction / CAP profile (near)",
        "Near-callable entry for waypoint_profile_setup_interdiction_cap.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\buVar1\b", "calc_val1"),
            (r"\buVar2\b", "calc_val2"),
            (r"\biVar3\b", "loop_i"),
            (r"\biVar4\b", "loop_j"),
            (r"\bpbVar5\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_32\b", "wp_slot_idx"),
            (r"\biStack_30\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_3c19", "waypoint_profile_setup_reconnaissance", True, "9000:3c19",
        "Waypoint Profile Generator - Setup Reconnaissance profile",
        "Initializes waypoints 40..41 for aerial photo Reconnaissance missions.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\bbVar1\b", "temp_b"),
            (r"\buVar2\b", "calc_val1"),
            (r"\buVar3\b", "calc_val2"),
            (r"\biVar4\b", "loop_i"),
            (r"\biVar5\b", "loop_j"),
            (r"\bpbVar6\b", "p_cell"),
            (r"\buVar7\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_34\b", "wp_slot_idx"),
            (r"\biStack_32\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_3c1a", "waypoint_profile_setup_reconnaissance_near", False, "9000:3c1a",
        "Waypoint Profile Generator - Setup Reconnaissance profile (near)",
        "Near-callable entry for waypoint_profile_setup_reconnaissance.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\bbVar1\b", "temp_b"),
            (r"\buVar2\b", "calc_val1"),
            (r"\buVar3\b", "calc_val2"),
            (r"\biVar4\b", "loop_i"),
            (r"\biVar5\b", "loop_j"),
            (r"\bpbVar6\b", "p_cell"),
            (r"\buVar7\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_34\b", "wp_slot_idx"),
            (r"\biStack_32\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_3ff2", "waypoint_profile_setup_airfield_strike", True, "9000:3ff2",
        "Waypoint Profile Generator - Setup Airfield Strike profile",
        "Initializes waypoints 38..39 for Offensive Counter-Air (OCA) airfield strikes.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\buVar1\b", "calc_val1"),
            (r"\buVar2\b", "calc_val2"),
            (r"\biVar3\b", "loop_i"),
            (r"\biVar4\b", "loop_j"),
            (r"\bpbVar5\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_32\b", "wp_slot_idx"),
            (r"\biStack_30\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_3ff3", "waypoint_profile_setup_airfield_strike_near", False, "9000:3ff3",
        "Waypoint Profile Generator - Setup Airfield Strike profile (near)",
        "Near-callable entry for waypoint_profile_setup_airfield_strike.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\buVar1\b", "calc_val1"),
            (r"\buVar2\b", "calc_val2"),
            (r"\biVar3\b", "loop_i"),
            (r"\biVar4\b", "loop_j"),
            (r"\bpbVar5\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_32\b", "wp_slot_idx"),
            (r"\biStack_30\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_43cc", "waypoint_profile_setup_close_air_support", True, "9000:43cc",
        "Waypoint Profile Generator - Setup Close Air Support profile",
        "Initializes waypoints 19..20 for Close Air Support (CAS) front-line attack missions.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\bbVar1\b", "temp_b"),
            (r"\buVar2\b", "calc_val1"),
            (r"\buVar3\b", "calc_val2"),
            (r"\biVar4\b", "loop_i"),
            (r"\biVar5\b", "loop_j"),
            (r"\bpbVar6\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_34\b", "wp_slot_idx"),
            (r"\biStack_32\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_43cd", "waypoint_profile_setup_close_air_support_near", False, "9000:43cd",
        "Waypoint Profile Generator - Setup Close Air Support profile (near)",
        "Near-callable entry for waypoint_profile_setup_close_air_support.",
        [],
        "Status code (0 on success, 1 if uninitialized)",
        [
            (r"\bbVar1\b", "temp_b"),
            (r"\buVar2\b", "calc_val1"),
            (r"\buVar3\b", "calc_val2"),
            (r"\biVar4\b", "loop_i"),
            (r"\biVar5\b", "loop_j"),
            (r"\bpbVar6\b", "p_cell"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\biStack_34\b", "wp_slot_idx"),
            (r"\biStack_32\b", "alt_calc"),
        ]
    ),
    (
        "waypoint_profile_47a0", "waypoint_profile_generate_friendly_waypoints", True, "9000:47a0",
        "Waypoint Profile Generator - Generate friendly airspace flight route",
        "Selects coordinates and creates waypoint route constrained to friendly territory.",
        [],
        "1 on success, 0 on retry/timeout",
        [
            (r"\buVar1\b", "coord_x"),
            (r"\buVar2\b", "coord_y"),
            (r"\biVar3\b", "grid_row_offset"),
            (r"\buVar4\b", "target_x"),
            (r"\buVar5\b", "target_y"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\buVar6\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoint_profile_47a1", "waypoint_profile_generate_friendly_waypoints_near", False, "9000:47a1",
        "Waypoint Profile Generator - Generate friendly airspace flight route (near)",
        "Near-callable entry for waypoint_profile_generate_friendly_waypoints.",
        [],
        "1 on success, 0 on retry/timeout",
        [
            (r"\buVar1\b", "coord_x"),
            (r"\buVar2\b", "coord_y"),
            (r"\biVar3\b", "grid_row_offset"),
            (r"\buVar4\b", "target_x"),
            (r"\buVar5\b", "target_y"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\buVar6\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoint_profile_4cd8", "waypoint_profile_generate_strike_waypoints", True, "9000:4cd8",
        "Waypoint Profile Generator - Generate hostile airspace strike route",
        "Selects target coordinates in hostile territory and generates ingress/egress waypoints.",
        [],
        "1 on success, 0 on retry/timeout",
        [
            (r"\buVar1\b", "coord_x"),
            (r"\buVar2\b", "coord_y"),
            (r"\biVar3\b", "grid_row_offset"),
            (r"\buVar4\b", "target_x"),
            (r"\buVar5\b", "target_y"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\buVar6\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoint_profile_4cd9", "waypoint_profile_generate_strike_waypoints_near", False, "9000:4cd9",
        "Waypoint Profile Generator - Generate hostile airspace strike route (near)",
        "Near-callable entry for waypoint_profile_generate_strike_waypoints.",
        [],
        "1 on success, 0 on retry/timeout",
        [
            (r"\buVar1\b", "coord_x"),
            (r"\buVar2\b", "coord_y"),
            (r"\biVar3\b", "grid_row_offset"),
            (r"\buVar4\b", "target_x"),
            (r"\buVar5\b", "target_y"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\buVar6\b", "rand_seed"),
            (r"\bunaff_DS\b", "data_seg"),
        ]
    ),
    (
        "waypoint_profile_5211", "waypoint_profile_scan_enemy_targets", True, "9000:5211",
        "Waypoint Profile Generator - Scan 32x32 map for enemy targets",
        "Scans territory ownership matrix for hostile target complexes (mask 0x90) and computes minimum approach distance.",
        [],
        "Status code (always 0)",
        [
            (r"\biVar1\b", "dist_x"),
            (r"\biVar2\b", "dist_y"),
            (r"\biVar3\b", "min_dist"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
            (r"\biVar4\b", "grid_x"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_96\b", "closest_x"),
            (r"\buStack_94\b", "closest_y"),
            (r"\biStack_92\b", "grid_y"),
            (r"\biStack_90\b", "target_count"),
            (r"\biStack_8e\b", "curr_dist"),
            (r"\biStack_8a\b", "cand_x"),
            (r"\biStack_86\b", "cand_y"),
            (r"\biStack_84\b", "cand_dist"),
            (r"\buStack_7a\b", "p_terrain_matrix"),
            (r"\bpuStack_12\b", "p_coord_table_x"),
            (r"\buStack_10\b", "coord_seg_x"),
            (r"\bpuStack_e\b", "p_coord_table_y"),
            (r"\buStack_c\b", "coord_seg_y"),
            (r"\biStack_2\b", "frame_base"),
        ]
    ),
    (
        "waypoint_profile_5212", "waypoint_profile_scan_enemy_targets_near", False, "9000:5212",
        "Waypoint Profile Generator - Scan 32x32 map for enemy targets (near)",
        "Near-callable entry for waypoint_profile_scan_enemy_targets.",
        [],
        "Status code (always 0)",
        [
            (r"\biVar1\b", "dist_x"),
            (r"\biVar2\b", "dist_y"),
            (r"\biVar3\b", "min_dist"),
            (r"\biVar4\b", "grid_x"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_96\b", "closest_x"),
            (r"\buStack_94\b", "closest_y"),
            (r"\biStack_92\b", "grid_y"),
            (r"\biStack_90\b", "target_count"),
            (r"\biStack_8e\b", "curr_dist"),
            (r"\biStack_8a\b", "cand_x"),
            (r"\biStack_86\b", "cand_y"),
            (r"\biStack_84\b", "cand_dist"),
            (r"\buStack_7a\b", "p_terrain_matrix"),
            (r"\bpuStack_12\b", "p_coord_table_x"),
            (r"\buStack_10\b", "coord_seg_x"),
            (r"\bpuStack_e\b", "p_coord_table_y"),
            (r"\buStack_c\b", "coord_seg_y"),
        ]
    ),
    (
        "waypoint_profile_54e8", "waypoint_profile_scan_friendly_targets", True, "9000:54e8",
        "Waypoint Profile Generator - Scan 32x32 map for friendly bases",
        "Scans territory ownership matrix for friendly bases (mask 0x10) and computes minimum approach distance.",
        [],
        "Status code (always 0)",
        [
            (r"\biVar1\b", "dist_x"),
            (r"\biVar2\b", "dist_y"),
            (r"\biVar3\b", "min_dist"),
            (r"\bunaff_BP\b", "stack_parent_bp"),
            (r"\biVar4\b", "grid_x"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_96\b", "closest_x"),
            (r"\buStack_94\b", "closest_y"),
            (r"\biStack_92\b", "grid_y"),
            (r"\biStack_90\b", "target_count"),
            (r"\biStack_8e\b", "curr_dist"),
            (r"\biStack_8a\b", "cand_x"),
            (r"\biStack_86\b", "cand_y"),
            (r"\biStack_84\b", "cand_dist"),
            (r"\buStack_7a\b", "p_terrain_matrix"),
            (r"\bpuStack_12\b", "p_coord_table_x"),
            (r"\buStack_10\b", "coord_seg_x"),
            (r"\bpuStack_e\b", "p_coord_table_y"),
            (r"\buStack_c\b", "coord_seg_y"),
            (r"\biStack_2\b", "frame_base"),
        ]
    ),
    (
        "waypoint_profile_54e9", "waypoint_profile_scan_friendly_targets_near", False, "9000:54e9",
        "Waypoint Profile Generator - Scan 32x32 map for friendly bases (near)",
        "Near-callable entry for waypoint_profile_scan_friendly_targets.",
        [],
        "Status code (always 0)",
        [
            (r"\biVar1\b", "dist_x"),
            (r"\biVar2\b", "dist_y"),
            (r"\biVar3\b", "min_dist"),
            (r"\biVar4\b", "grid_x"),
            (r"\bunaff_CS\b", "code_seg"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_96\b", "closest_x"),
            (r"\buStack_94\b", "closest_y"),
            (r"\biStack_92\b", "grid_y"),
            (r"\biStack_90\b", "target_count"),
            (r"\biStack_8e\b", "curr_dist"),
            (r"\biStack_8a\b", "cand_x"),
            (r"\biStack_86\b", "cand_y"),
            (r"\biStack_84\b", "cand_dist"),
            (r"\buStack_7a\b", "p_terrain_matrix"),
            (r"\bpuStack_12\b", "p_coord_table_x"),
            (r"\buStack_10\b", "coord_seg_x"),
            (r"\bpuStack_e\b", "p_coord_table_y"),
            (r"\buStack_c\b", "coord_seg_y"),
        ]
    ),
    (
        "waypoint_profile_576b", "waypoint_profile_build_elevation_cache", True, "9000:576b",
        "Waypoint Profile Generator - Build 32x32 terrain elevation cache table",
        "Iterates over 32x32 grid cells, queries terrain height and caches elevation table.",
        [],
        "1 on success or early exit",
        [
            (r"\buVar1\b", "elevation_val"),
            (r"\biVar2\b", "grid_x"),
            (r"\biVar3\b", "grid_y"),
            (r"\buVar4\b", "query_seg"),
            (r"\buVar5\b", "query_seg2"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_4\b", "cache_table_idx"),
        ]
    ),
    (
        "waypoint_profile_576c", "waypoint_profile_build_elevation_cache_near", False, "9000:576c",
        "Waypoint Profile Generator - Build 32x32 terrain elevation cache table (near)",
        "Near-callable entry for waypoint_profile_build_elevation_cache.",
        [],
        "1 on success or early exit",
        [
            (r"\buVar1\b", "elevation_val"),
            (r"\biVar2\b", "grid_x"),
            (r"\biVar3\b", "grid_y"),
            (r"\buVar4\b", "query_seg"),
            (r"\buVar5\b", "query_seg2"),
            (r"\bunaff_DS\b", "data_seg"),
            (r"\buStack_4\b", "cache_table_idx"),
        ]
    ),
]

def generate_doxygen(func_meta):
    old_name, new_name, is_far, address, brief, description, params_doc, return_doc, _ = func_meta
    lines = [
        "/**",
        f" * @brief {brief}",
        " *",
        f" * {description}",
        " *",
        f" * @address {address} ({'far' if is_far else 'near'})",
    ]
    if params_doc:
        for p_name, p_desc in params_doc:
            lines.append(f" * @param {p_name} {p_desc}")
    if return_doc != "None":
        lines.append(f" * @return {return_doc}")
    lines.append(" */")
    return "\n".join(lines)

def refactor():
    with open(WAYPOINTS_C_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    # Step 1: Replace global variable addresses with symbolic names
    global_replacements = [
        (r"\*\((?:int|undefined2)\s*\*\)0xd750\b", "g_mission_waypoint_count"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda8\b", "g_theater_side_mode"),
        (r"\*\((?:int|undefined2)\s*\*\)0x18c\b", "g_dragged_window_offset"),
        (r"\*\((?:int|undefined2)\s*\*\)0x18e\b", "g_dragged_window_segment"),
        (r"\*\((?:uint|undefined2)\s*\*\)0xd7ce\b", "g_route_profile_selected_waypoint"),
        (r"\*\((?:undefined2|int)\s*\*\)0x6968\b", "g_route_profile_drag_active"),
    ]
    for pattern, repl in global_replacements:
        content = re.sub(pattern, repl, content)

    # Step 2: Process each function chunk
    for func_meta in FUNCTIONS:
        old_name, new_name, is_far, address, _, _, _, _, var_map = func_meta
        
        # Locate the function marker
        marker_pattern = rf"// Function: {old_name} at {address}"
        if marker_pattern not in content:
            print(f"[-] ERROR: Could not find function marker: {marker_pattern}")
            sys.exit(1)

        # Build Doxygen comment
        doxygen_block = generate_doxygen(func_meta)
        full_replacement_header = f"{doxygen_block}\n// Function: {new_name} ({old_name} at {address})"

        # Find the function signature and opening brace
        start_idx = content.find(marker_pattern)
        # Find opening brace of this function
        brace_idx = content.find("{", start_idx)
        # Find closing brace of this function
        # Match braces
        depth = 0
        end_idx = brace_idx
        for i in range(brace_idx, len(content)):
            if content[i] == '{':
                depth += 1
            elif content[i] == '}':
                depth -= 1
                if depth == 0:
                    end_idx = i + 1
                    break

        header_part = content[start_idx:brace_idx]
        body_part = content[brace_idx:end_idx]

        # In header_part, replace marker and function name
        new_header = header_part.replace(marker_pattern, full_replacement_header)
        new_header = re.sub(rf"\b{old_name}\b", new_name, new_header)

        # In header_part and body_part, perform variable replacements
        new_body = body_part
        for var_pattern, var_repl in var_map:
            new_header = re.sub(var_pattern, var_repl, new_header)
            new_body = re.sub(var_pattern, var_repl, new_body)

        # Also replace recursive/internal calls to old function names within body
        for om, nm, _, _, _, _, _, _, _ in FUNCTIONS:
            new_body = re.sub(rf"\b{om}\b", nm, new_body)

        content = content[:start_idx] + new_header + new_body + content[end_idx:]

    with open(WAYPOINTS_C_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    print(f"[*] Successfully refactored {WAYPOINTS_C_PATH}")

if __name__ == "__main__":
    refactor()
