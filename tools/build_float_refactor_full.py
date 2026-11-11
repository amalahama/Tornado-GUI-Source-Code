#!/usr/bin/env python3
"""
Full refactoring script generator for src/core/float_runtime.c (105 functions, Segment 2afc).
"""

import os
import re
import sys

FLOAT_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\float_runtime.c.bak"
FLOAT_OUT_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\float_runtime.c"
SYMBOLS_PATH   = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"

# 54 Base operations metadata:
# base_name -> (semantic_base_name, brief, desc, return_desc, param_docs, special_param_map)
# For near variants: semantic_name = semantic_base_name + "_near"
OPS = {
    "float_runtime_0000": (
        "fpu_emu_add_double",
        "Emulated 64-bit IEEE double addition via FPU stack",
        "Pops two 64-bit double operands from the emulated FPU register stack, computes their sum using fpu_soft_add_sub_double_core, and pushes the 64-bit IEEE-754 double result back onto the FPU stack.",
        "None (result stored on FPU stack)",
        [],
        {}
    ),
    "float_runtime_0041": (
        "fpu_soft_add_double",
        "Software 64-bit IEEE double addition",
        "Adds two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with addition mode.",
        "64-bit IEEE double precision sum packed as undefined4 (high/low dwords in DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Least significant word (bits 0..15) of double operand 1."),
            ("op1_w1", "Word 1 (bits 16..31) of double operand 1."),
            ("op1_w2", "Word 2 (bits 32..47) of double operand 1."),
            ("op1_w3", "Most significant word (bits 48..63, sign/exp/mantissa) of double operand 1.")
        ],
        {}
    ),
    "float_runtime_0076": (
        "fpu_emu_sub_double",
        "Emulated 64-bit IEEE double subtraction via FPU stack",
        "Pops two 64-bit double operands from the emulated FPU stack, computes their difference using fpu_soft_add_sub_double_core, and pushes the result back onto the stack.",
        "None (result stored on FPU stack)",
        [],
        {}
    ),
    "float_runtime_00b8": (
        "fpu_soft_sub_double",
        "Software 64-bit IEEE double subtraction",
        "Subtracts two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with subtraction mode.",
        "64-bit IEEE double precision difference packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Least significant word of double operand 1."),
            ("op1_w1", "Word 1 of double operand 1."),
            ("op1_w2", "Word 2 of double operand 1."),
            ("op1_w3", "Most significant word of double operand 1.")
        ],
        {}
    ),
    "float_runtime_00ee": (
        "fpu_soft_add_sub_double_core",
        "Core IEEE-754 64-bit double addition/subtraction engine",
        "Internal core implementation handling alignment, exponent difference calculation, mantissa addition or subtraction, post-normalization, rounding (round to nearest/even), underflow/overflow saturation, and NaN/infinity detection for 64-bit double operands.",
        "Pointer to destination 4-word buffer containing normalized 64-bit IEEE double result",
        [
            ("p_dest_double", "Pointer to destination 4-word buffer (8 bytes) receiving the double result."),
            ("is_subtract", "Operation selector: 0 for addition, non-zero for subtraction."),
            ("op1_w0", "Word 0 of first double operand."),
            ("op1_w1", "Word 1 of first double operand."),
            ("op1_w2", "Word 2 of first double operand."),
            ("op1_w3", "Word 3 (sign and exponent) of first double operand.")
        ],
        {
            "param_1": "p_dest_double",
            "param_2": "is_subtract",
            "param_3": "op1_w0",
            "param_4": "op1_w1",
            "param_5": "op1_w2",
            "param_6": "op1_w3"
        }
    ),
    "float_runtime_051a": (
        "fpu_emu_mul_double",
        "Emulated 64-bit IEEE double multiplication via FPU stack",
        "Pops two 64-bit double operands from the emulated FPU register stack, computes their product in software, and pushes the result back onto the stack.",
        "None (result stored on FPU stack)",
        [],
        {}
    ),
    "float_runtime_0541": (
        "fpu_soft_mul_double",
        "Software 64-bit IEEE double multiplication",
        "Multiplies two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa cross-multiplication, exponent addition with bias 1023, and rounding.",
        "Status / truncated word of double product",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand 1."),
            ("op1_w1", "Word 1 of double operand 1."),
            ("op1_w2", "Word 2 of double operand 1."),
            ("op1_w3", "Word 3 of double operand 1.")
        ],
        {}
    ),
    "float_runtime_08a2": (
        "fpu_emu_div_double",
        "Emulated 64-bit IEEE double division via FPU stack",
        "Pops divisor and dividend 64-bit doubles from emulated FPU stack, computes quotient, and pushes result onto the stack.",
        "None (result stored on FPU stack)",
        [],
        {}
    ),
    "float_runtime_08c9": (
        "fpu_soft_div_double",
        "Software 64-bit IEEE double division",
        "Divides two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa long division, exponent subtraction with bias 1023, division-by-zero traps, and rounding.",
        "None (quotient returned in registers DX:AX / BX:CX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double dividend."),
            ("op1_w1", "Word 1 of double dividend."),
            ("op1_w2", "Word 2 of double dividend."),
            ("op1_w3", "Word 3 of double dividend.")
        ],
        {}
    ),
    "float_runtime_0b46": (
        "fpu_soft_div_double_remainder",
        "Software double division with remainder extraction",
        "Divides 64-bit double operand by another double and computes remainder.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of dividend double."),
            ("op1_w1", "Word 1 of dividend double."),
            ("op1_w2", "Word 2 of dividend double."),
            ("op1_w3", "Word 3 of dividend double."),
            ("op2_w0", "Word 0 of divisor double."),
            ("op2_w1", "Word 1 of divisor double."),
            ("op2_w2", "Word 2 of divisor double."),
            ("op2_w3", "Word 3 of divisor double.")
        ],
        {}
    ),
    "float_runtime_0b9c": (
        "fpu_emu_add_float",
        "Emulated 32-bit single float addition via FPU stack",
        "Pops two 32-bit single precision floats from the emulated FPU stack, adds them using fpu_soft_add_sub_float_core, and pushes the sum back onto the stack.",
        "None (result on FPU stack)",
        [],
        {}
    ),
    "float_runtime_0bdd": (
        "fpu_soft_add_float",
        "Software 32-bit single float addition",
        "Adds two 32-bit IEEE-754 single precision floating-point numbers in software.",
        "32-bit IEEE single float sum packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Low word (bits 0..15) of single float operand 1."),
            ("op1_w1", "High word (bits 16..31) of single float operand 1."),
            ("op2_w0", "Low word of single float operand 2."),
            ("op2_w1", "High word of single float operand 2.")
        ],
        {}
    ),
    "float_runtime_0c12": (
        "fpu_emu_sub_float",
        "Emulated 32-bit single float subtraction via FPU stack",
        "Pops two 32-bit single precision floats from emulated FPU stack, subtracts them, and pushes difference back onto the stack.",
        "None (result on FPU stack)",
        [],
        {}
    ),
    "float_runtime_0c54": (
        "fpu_soft_sub_float",
        "Software 32-bit single float subtraction",
        "Subtracts two 32-bit IEEE-754 single precision floating-point numbers in software.",
        "32-bit IEEE single float difference packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Low word of float operand 1."),
            ("op1_w1", "High word of float operand 1."),
            ("op2_w0", "Low word of float operand 2."),
            ("op2_w1", "High word of float operand 2.")
        ],
        {}
    ),
    "float_runtime_0c8a": (
        "fpu_soft_add_sub_float_core",
        "Core IEEE-754 32-bit single float addition/subtraction engine",
        "Internal core implementation handling alignment, exponent difference calculation, 24-bit mantissa addition/subtraction, normalization and rounding for single precision float operands.",
        "Pointer to destination 2-word buffer containing normalized 32-bit IEEE float result",
        [
            ("p_dest_float", "Pointer to destination 2-word buffer (4 bytes) receiving the float result."),
            ("is_subtract", "Operation selector: 0 for addition, non-zero for subtraction."),
            ("op1_w0", "Word 0 of first single float operand."),
            ("op1_w1", "Word 1 of first single float operand."),
            ("op1_w2", "Word 2 (sign and exponent) of first single float operand."),
            ("op1_w3", "Auxiliary shift word.")
        ],
        {
            "param_1": "p_dest_float",
            "param_2": "is_subtract",
            "param_3": "op1_w0",
            "param_4": "op1_w1",
            "param_5": "op1_w2",
            "param_6": "op1_w3"
        }
    ),
    "float_runtime_1161": (
        "fpu_emu_compare_double_one",
        "Emulated comparison of double against 1.0 via FPU stack",
        "Compares top of emulated FPU stack against constant 1.0 (0x3ff0000000000000) and updates condition codes.",
        "None",
        [],
        {}
    ),
    "float_runtime_1191": (
        "fpu_soft_compare_double_one",
        "Software comparison of double operand against 1.0",
        "Compares 64-bit IEEE double operand against constant 1.0 and sets condition flags.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_11b5": (
        "fpu_emu_compare_double",
        "Emulated comparison of two doubles via FPU stack",
        "Pops two 64-bit double operands from emulated FPU stack and compares them, updating FPU status condition codes.",
        "None",
        [],
        {}
    ),
    "float_runtime_11eb": (
        "fpu_soft_compare_double_core",
        "Core IEEE-754 64-bit double comparison routine",
        "Compares two 64-bit IEEE double operands, returning condition code flags corresponding to x87 status bits (C0, C2, C3).",
        "uint Condition code flags mask (0x00 for equal, 0x01 for less-than, 0x40 for greater-than, 0x45 for unordered)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of first double operand."),
            ("op1_w1", "Word 1 of first double operand."),
            ("op1_w2", "Word 2 of first double operand."),
            ("op1_w3", "Word 3 of first double operand."),
            ("op2_w0", "Word 0 of second double operand."),
            ("op2_w1", "Word 1 of second double operand."),
            ("op2_w2", "Word 2 of second double operand."),
            ("op2_w3", "Word 3 of second double operand.")
        ],
        {}
    ),
    "float_runtime_17d8": (
        "fpu_soft_floor_double",
        "Double precision floor function (floor)",
        "Computes the largest integer value not greater than the double operand, rounding towards minus infinity.",
        "undefined2 Truncated word of double result",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_184d": (
        "fpu_soft_round_down_double",
        "Double precision round towards minus infinity",
        "Rounds 64-bit double operand towards minus infinity by setting FPU control rounding mode to 0x800.",
        "undefined2 Status word of rounded double",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_188f": (
        "fpu_soft_ceil_double",
        "Double precision ceiling function (ceil)",
        "Computes the smallest integer value not less than the double operand, rounding towards plus infinity.",
        "undefined2 Status word of ceiling result",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1904": (
        "fpu_soft_round_up_double",
        "Double precision round towards plus infinity",
        "Rounds 64-bit double operand towards plus infinity by setting FPU control rounding mode to 0x400.",
        "undefined2 Status word of rounded double",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1946": (
        "fpu_soft_test_double_equal",
        "Test bitwise equality of two 64-bit doubles",
        "Compares sign, exponent, and mantissa words of two 64-bit doubles for exact binary equality.",
        "int 1 if values are equal, 0 if different",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of first double operand."),
            ("op1_w1", "Word 1 of first double operand."),
            ("op1_w2", "Word 2 of first double operand."),
            ("op1_w3", "Word 3 of first double operand.")
        ],
        {}
    ),
    "float_runtime_19a7": (
        "fpu_soft_pack_double_status",
        "Pack condition code flags into double format",
        "Packs comparison condition flags into IEEE-754 double status word format.",
        "None",
        [],
        {}
    ),
    "float_runtime_19be": (
        "fpu_soft_trunc_double",
        "Truncate double towards zero (trunc)",
        "Rounds 64-bit double operand towards zero (truncation mode), discarding fractional mantissa bits.",
        "undefined2 Status word of truncated double",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1a0c": (
        "fpu_soft_round_nearest_double",
        "Round double to nearest even integer",
        "Rounds 64-bit double operand to nearest even integer according to IEEE-754 default rounding mode.",
        "undefined2 Status word of rounded double",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1a48": (
        "fpu_get_precision_flag",
        "Query FPU precision control flag",
        "Queries active FPU precision control setting (bit 5 of control word) and checks inexact exception status.",
        "undefined2 Precision flag mask",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of operand."),
            ("op1_w1", "Word 1 of operand."),
            ("op1_w2", "Word 2 of operand."),
            ("op1_w3", "Word 3 of operand.")
        ],
        {}
    ),
    "float_runtime_1ab9": (
        "fpu_get_rounding_flag",
        "Query FPU rounding mode control flag",
        "Queries active FPU rounding mode setting (bits 10..11 of control word: nearest, down, up, chop).",
        "undefined2 Rounding mode mask",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of operand."),
            ("op1_w1", "Word 1 of operand."),
            ("op1_w2", "Word 2 of operand."),
            ("op1_w3", "Word 3 of operand.")
        ],
        {}
    ),
    "float_runtime_1b19": (
        "fpu_soft_rint_double",
        "Round double to integer using active rounding mode (rint)",
        "Rounds 64-bit double operand to integral value according to currently configured FPU rounding mode.",
        "undefined2 Status word of rounded double",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1b68": (
        "fpu_soft_round_int_double",
        "Round double to 32-bit signed integer",
        "Rounds 64-bit double operand to 32-bit signed long integer value, checking for overflow beyond [INT32_MIN, INT32_MAX].",
        "undefined2 Low word of 32-bit integer result",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1ba5": (
        "fpu_soft_double_to_int32",
        "Convert 64-bit IEEE double to 32-bit signed integer",
        "Converts 64-bit double precision float to 32-bit signed long integer value with saturation on domain overflow.",
        "None (result returned in DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1bc5": (
        "fpu_soft_double_to_int16",
        "Convert 64-bit IEEE double to 16-bit signed integer",
        "Converts 64-bit double precision float to 16-bit signed short integer value with saturation on domain overflow.",
        "int 16-bit signed integer result",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_1c2f": (
        "fpu_soft_modf_float",
        "Split 32-bit float into integer and fractional parts (modff)",
        "Decomposes 32-bit single float into integral and fractional components.",
        "None (fractional component returned in DX:AX, integral part stored via pointer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op_w0", "Low word of float operand."),
            ("op_w1", "High word of float operand."),
            ("p_int_part", "Pointer to 2-word buffer receiving integral float part.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op_w0",
            "param_3": "op_w1",
            "param_4": "p_int_part"
        }
    ),
    "float_runtime_1c54": (
        "fpu_soft_modf_double",
        "Split 64-bit double into integer and fractional parts (modf)",
        "Decomposes 64-bit double float into integral and fractional components.",
        "None (fractional component returned in DX:AX / BX:CX, integral part stored via pointer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand."),
            ("p_int_part", "Pointer to 4-word buffer receiving integral double part.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op1_w3",
            "param_6": "p_int_part"
        }
    ),
    "float_runtime_1c85": (
        "fpu_soft_modf_float_core",
        "Core 32-bit single float modff implementation",
        "Internal core routine performing decomposition of 32-bit single float into fractional and integral components.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("op_w0", "Word 0 of float operand."),
            ("op_w1", "Word 1 of float operand."),
            ("op_w2", "Word 2 of float operand."),
            ("op_w3", "Word 3 of float operand."),
            ("p_int_part", "Pointer to buffer receiving integral part.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op_w0",
            "param_3": "op_w1",
            "param_4": "op_w2",
            "param_5": "op_w3",
            "param_6": "p_int_part"
        }
    ),
    "float_runtime_1f80": (
        "fpu_soft_modf_double_core",
        "Core 64-bit double modf implementation",
        "Internal core routine performing decomposition of 64-bit double float into fractional and integral components.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand."),
            ("op2_w0", "Auxiliary parameter 0."),
            ("op2_w1", "Auxiliary parameter 1."),
            ("op2_w2", "Auxiliary parameter 2."),
            ("p_int_part", "Pointer to buffer receiving integral double part.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op1_w3",
            "param_6": "op2_w0",
            "param_7": "op2_w1",
            "param_8": "op2_w2",
            "param_9": "p_int_part"
        }
    ),
    "float_runtime_2286": (
        "fpu_soft_frexp_double",
        "Extract mantissa and exponent of double (frexp)",
        "Decomposes 64-bit double into normalized fraction in [0.5, 1.0) and integral power of 2 stored via p_exp_out.",
        "None (fractional component in DX:AX / BX:CX, exponent stored via pointer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand."),
            ("p_exp_out", "Pointer to integer receiving binary exponent.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op1_w3",
            "param_6": "p_exp_out"
        }
    ),
    "float_runtime_232a": (
        "fpu_soft_frexp_float",
        "Extract mantissa and exponent of single float (frexpf)",
        "Decomposes 32-bit single float into normalized fraction in [0.5, 1.0) and integral power of 2.",
        "None (fractional component in DX:AX, exponent stored via pointer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op_w0", "Word 0 of float operand."),
            ("op_w1", "Word 1 of float operand."),
            ("op_w2", "Word 2 of float operand."),
            ("op_w3", "Word 3 of float operand."),
            ("p_exp_out", "Pointer to integer receiving binary exponent.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op_w0",
            "param_3": "op_w1",
            "param_4": "op_w2",
            "param_5": "op_w3",
            "param_6": "p_exp_out"
        }
    ),
    "float_runtime_23f7": (
        "fpu_soft_ldexp_double",
        "Multiply double by integral power of 2 (ldexp)",
        "Computes value = double operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.",
        "None (result stored in destination buffer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("exp_scale", "Integer power of 2 exponent scaling factor."),
            ("p_dest_double", "Pointer to buffer receiving scaled double result.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "exp_scale",
            "param_4": "p_dest_double"
        }
    ),
    "float_runtime_24c8": (
        "fpu_soft_ldexp_float",
        "Multiply single float by integral power of 2 (ldexpf)",
        "Computes value = single float operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.",
        "None (result stored in destination buffer)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op_w0", "Word 0 of float operand."),
            ("op_w1", "Word 1 of float operand."),
            ("op_w2", "Word 2 of float operand."),
            ("exp_scale", "Integer power of 2 exponent scaling factor."),
            ("p_dest_float", "Pointer to buffer receiving scaled float result.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op_w0",
            "param_3": "op_w1",
            "param_4": "op_w2",
            "param_5": "exp_scale",
            "param_6": "p_dest_float"
        }
    ),
    "float_runtime_25a9": (
        "fpu_emu_int32_to_double",
        "Convert 32-bit signed integer to double on FPU stack",
        "Pushes 32-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.",
        "None",
        [],
        {}
    ),
    "float_runtime_25d6": (
        "fpu_emu_int16_to_double",
        "Convert 16-bit signed integer to double on FPU stack",
        "Pushes 16-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.",
        "None",
        [],
        {}
    ),
    "float_runtime_2600": (
        "fpu_soft_uint32_to_double",
        "Convert 32-bit unsigned integer to 64-bit double",
        "Converts 32-bit unsigned integer value into normalized 64-bit IEEE double precision floating-point number.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand."),
            ("uint_lo", "Low 16-bit word of unsigned 32-bit integer."),
            ("uint_hi", "High 16-bit word of unsigned 32-bit integer.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op1_w3",
            "param_6": "uint_lo",
            "param_7": "uint_hi"
        }
    ),
    "float_runtime_2677": (
        "fpu_soft_uint16_to_double",
        "Convert 16-bit unsigned integer to 64-bit double",
        "Converts 16-bit unsigned integer value into normalized 64-bit IEEE double precision float on FPU stack.",
        "None",
        [],
        {}
    ),
    "float_runtime_270c": (
        "fpu_get_control_word",
        "Query active FPU control word (_control87)",
        "Returns the active x87 floating-point control word setting or updates it according to mask_mode.",
        "undefined4 Packed control word and previous status",
        [
            ("caller_cs", "Calling code segment context."),
            ("mask_mode", "Control mask mode selector.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "mask_mode"
        }
    ),
    "float_runtime_2778": (
        "fpu_handle_math_exception",
        "Dispatch floating-point exception trap to _matherr",
        "Formats exception record and invokes user-defined or CRT default _matherr callback on floating-point domain errors.",
        "undefined2 Exception recovery result code",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of faulty operand."),
            ("op1_w1", "Word 1 of faulty operand."),
            ("op1_w2", "Word 2 of faulty operand."),
            ("op1_w3", "Word 3 of faulty operand."),
            ("except_type", "Math exception type (DOMAIN=1, SING=2, OVERFLOW=3, UNDERFLOW=4, TLOSS=5, PLOSS=6)."),
            ("err_str", "Error diagnostic message string pointer.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op1_w3",
            "param_6": "except_type",
            "param_7": "err_str"
        }
    ),
    "float_runtime_2846": (
        "fpu_raise_domain_error",
        "Raise floating-point EDOM / ERANGE domain error",
        "Raises domain or range error, stores appropriate error code in errno (g_dos_errno), and returns formatted NaN / infinity result.",
        "undefined4 Formatted IEEE double error result",
        [
            ("caller_cs", "Calling code segment context."),
            ("err_code", "Error classification code (EDOM=33, ERANGE=34)."),
            ("op1_w0", "Word 0 of operand."),
            ("op1_w1", "Word 1 of operand."),
            ("op1_w2", "Word 2 of operand."),
            ("op1_w3", "Word 3 of operand.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "err_code",
            "param_3": "op1_w0",
            "param_4": "op1_w1",
            "param_5": "op1_w2",
            "param_6": "op1_w3"
        }
    ),
    "float_runtime_28b2": (
        "fpu_soft_fmod_double",
        "Compute floating-point remainder of double division (fmod)",
        "Computes the IEEE-754 floating-point remainder of x / y, such that result = x - i * y where i is an integer.",
        "undefined4 Floating-point remainder packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of dividend double."),
            ("op1_w1", "Word 1 of dividend double."),
            ("op1_w2", "Word 2 of dividend double."),
            ("op1_w3", "Word 3 of dividend double."),
            ("op2_w0", "Word 0 of divisor double.")
        ],
        {}
    ),
    "float_runtime_294e": (
        "fpu_soft_copysign_double",
        "Copy sign bit between 64-bit doubles (copysign)",
        "Returns a double precision value with the magnitude of operand 1 and the sign of operand 2.",
        "undefined4 Signed double value packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand 1."),
            ("op1_w1", "Word 1 of double operand 1."),
            ("op1_w2", "Word 2 of double operand 1."),
            ("op2_sign", "Word containing sign bit of operand 2.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op1_w2",
            "param_5": "op2_sign"
        }
    ),
    "float_runtime_296e": (
        "fpu_soft_copysign_float",
        "Copy sign bit between 32-bit single floats (copysignf)",
        "Returns a single precision value with the magnitude of operand 1 and the sign of operand 2.",
        "undefined4 Signed single float value packed as undefined4 (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of float operand 1."),
            ("op1_w1", "Word 1 of float operand 1."),
            ("op2_w0", "Word 0 of float operand 2."),
            ("op2_sign", "Word containing sign bit of operand 2.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1",
            "param_4": "op2_w0",
            "param_5": "op2_sign"
        }
    ),
    "float_runtime_2988": (
        "fpu_soft_fabs_double",
        "Compute absolute value of 64-bit double (fabs)",
        "Clears the sign bit (bit 63) of 64-bit IEEE double operand, returning the positive magnitude.",
        "ulong Absolute value of double packed as unsigned long (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of double operand."),
            ("op1_w1", "Word 1 of double operand."),
            ("op1_w2", "Word 2 of double operand."),
            ("op1_w3", "Word 3 of double operand.")
        ],
        {}
    ),
    "float_runtime_299f": (
        "fpu_soft_fabs_float",
        "Compute absolute value of 32-bit single float (fabsf)",
        "Clears the sign bit (bit 31) of 32-bit IEEE single float operand, returning the positive magnitude.",
        "ulong Absolute value of single float packed as unsigned long (DX:AX)",
        [
            ("caller_cs", "Calling code segment context."),
            ("op1_w0", "Word 0 of single float operand."),
            ("op1_w1", "Word 1 of single float operand.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "op1_w0",
            "param_3": "op1_w1"
        }
    ),
    "float_runtime_29d0": (
        "crt_memchr_search",
        "Standard C memchr / strchr memory character scan",
        "Scans a memory buffer for the first occurrence of specified byte character (target_char).",
        "char * Pointer to matching character in buffer, or NULL if not found",
        [
            ("caller_cs", "Calling code segment context."),
            ("search_buf", "Pointer to memory buffer to scan."),
            ("target_char", "Target character byte to search for.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "search_buf",
            "param_3": "target_char"
        }
    )
}

# Standard semantic names for generic variables across all functions
from build_float_refactor import GENERIC_MAP

print(f"Loaded {len(OPS)} operation specs and {len(GENERIC_MAP)} generic var translations.")
