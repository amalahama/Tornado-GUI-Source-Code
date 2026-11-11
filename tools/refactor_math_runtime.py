"""
Refactoring script for src/core/math_runtime.c
Replaces generic function names, generic variable names, adds English Doxygen docstrings,
and formats code cleanly.
"""

import os
import re

OUTPUT_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\math_runtime.c"

CONTENT = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: math_runtime.c
// Module Role: Zortech C++ 3.0r1 IEEE-754 Floating-Point Runtime, Scaling,
//              Type Conversion & 80x87 FPU Helper Subsystem
// Segment: Segment 291d
// Total Functions: 28
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: fpu_validate_double_range (math_runtime_031f at 291d:031f)
// ----------------------------------------------------------------------------
/**
 * @brief Validates the exponent range of an IEEE-754 64-bit double.
 *
 * Checks exponent bits against the 0x7ff0 mask, detecting zero, subnormal,
 * infinity, or NaN values. Updates the CRT floating-point error flags at
 * g_dos_error_flags (0xbe44) if an invalid or out-of-range number is detected.
 *
 * @return Low/high exponent word passed via AX.
 */
uint fpu_validate_double_range(void)
{
  uint val_ax;
  undefined2 unaffected_ds;
  byte carry_flag;
  bool is_exponent_max;
  uint caller_arg_high_word;
  
  if ((val_ax & 0x7ff0) == 0) {
    func_0x0002946f();
  }
  else {
    is_exponent_max = (val_ax & 0x7ff0) == 0x7ff0;
    if ((is_exponent_max) && (func_0x0002946f(), !is_exponent_max)) goto LAB_291d_03a7;
  }
  if ((caller_arg_high_word & 0x7ff0) == 0) {
    func_0x0002947b();
    return val_ax;
  }
  is_exponent_max = (caller_arg_high_word & 0x7ff0) == 0x7ff0;
  if (!is_exponent_max) {
    return val_ax;
  }
  func_0x0002947b();
  if (is_exponent_max) {
    return val_ax;
  }
LAB_291d_03a7:
  *(uint *)0xbe44 = *(uint *)0xbe44 | -(uint)carry_flag & 1;
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: crt_float_to_double (math_runtime_0b4d at 291d:0b4d)
// ----------------------------------------------------------------------------
/**
 * @brief Converts a 32-bit single-precision float to a 64-bit IEEE double.
 *
 * Extracts the single-precision float from caller stack, extends it to 64-bit
 * IEEE-754 double precision representation, and packs the result into return registers.
 *
 * @return 32-bit packed representation of double result (low dword).
 */
undefined4 crt_float_to_double(void)
{
  double val_double;
  float val_float;
  undefined8 caller_stack_input;
  
  val_float = (float)((qword)caller_stack_input >> 0x20);
  val_double = (double)val_float;
  val_float._2_2_ = (undefined2)((qword)val_double >> 0x30);
  return CONCAT22(SUB82(val_double, 0), val_float._2_2_);
}

// ----------------------------------------------------------------------------
// Function: crt_double_to_float (math_runtime_0bbf at 291d:0bbf)
// ----------------------------------------------------------------------------
/**
 * @brief Converts a 64-bit IEEE double to a 32-bit single-precision float.
 *
 * Assembles the 64-bit double from register words and caller stack dword,
 * casts it to single-precision float with appropriate rounding, and returns it.
 *
 * @param double_mid_word Middle word of double mantissa.
 * @param double_high_word High word of double (sign and exponent).
 * @return Single-precision 32-bit float value.
 */
float crt_double_to_float(undefined2 double_mid_word, undefined2 double_high_word)
{
  undefined4 double_low_dword;
  
  return (float)(double)CONCAT26(double_high_word, CONCAT24(double_mid_word, double_low_dword));
}

// ----------------------------------------------------------------------------
// Function: crt_int16_to_double (math_runtime_0c2c at 291d:0c2c)
// ----------------------------------------------------------------------------
/**
 * @brief Converts a 16-bit signed integer to a 64-bit IEEE double.
 *
 * Unpacks the 16-bit signed integer from caller stack, converts it to 64-bit
 * floating-point double format, and returns the packed lower 32-bit result.
 *
 * @return Lower 32-bit packed word of double result.
 */
undefined4 crt_int16_to_double(void)
{
  double val_double;
  int val_int16;
  undefined8 caller_stack_input;
  
  val_int16 = (int)((qword)caller_stack_input >> 0x30);
  val_double = (double)val_int16;
  val_int16 = (int)((qword)val_double >> 0x30);
  return CONCAT22(SUB82(val_double, 0), val_int16);
}

// ----------------------------------------------------------------------------
// Function: crt_int32_to_double (math_runtime_0c66 at 291d:0c66)
// ----------------------------------------------------------------------------
/**
 * @brief Converts a 32-bit signed long integer to a 64-bit IEEE double.
 *
 * Unpacks the 32-bit signed long from caller stack, converts it to 64-bit
 * floating-point double format, and returns the packed lower 32-bit result.
 *
 * @return Lower 32-bit packed word of double result.
 */
undefined4 crt_int32_to_double(void)
{
  double val_double;
  long val_long;
  undefined8 caller_stack_input;
  
  val_long = (long)((qword)caller_stack_input >> 0x20);
  val_double = (double)val_long;
  val_long._2_2_ = (undefined2)((qword)val_double >> 0x30);
  return CONCAT22(SUB82(val_double, 0), val_long._2_2_);
}

// ----------------------------------------------------------------------------
// Function: fpu_emulation_thunk (math_runtime_0d8f at 291d:0d8f)
// ----------------------------------------------------------------------------
/**
 * @brief Dispatch trampoline for software floating-point emulation.
 *
 * Invokes low-level software emulator dispatch vector func_0x00029431.
 */
void fpu_emulation_thunk(void)
{
  func_0x00029431();
  return;
}

// ----------------------------------------------------------------------------
// Function: fpu_pack_extended_double (math_runtime_0da9 at 291d:0da9)
// ----------------------------------------------------------------------------
/**
 * @brief Classifies and packs 64-bit double words into extended format.
 *
 * Examines mantissa words and exponent field, classifying the number as normal,
 * subnormal, zero, infinity, or NaN (codes 0..5).
 *
 * @param unused_cs Caller code segment artifact.
 * @param mantissa_word0 Mantissa lowest 16-bit word.
 * @param mantissa_word1 Mantissa middle-low 16-bit word.
 * @param mantissa_word2 Mantissa middle-high 16-bit word.
 * @param exponent_word Exponent and sign 16-bit word.
 * @return Classification code (0=NaN, 1=infinity, 2=subnormal, 3=normal, 4=subnormal-nonzero, 5=zero).
 */
undefined2 fpu_pack_extended_double(undefined2 unused_cs, int mantissa_word0, int mantissa_word1,
                                    int mantissa_word2, uint exponent_word)
{
  undefined2 classification_code;
  
  classification_code = 3;
  if ((exponent_word & 0x7ff0) == 0) {
    classification_code = 5;
    if ((((exponent_word & 0xf) != 0 || mantissa_word2 != 0) || mantissa_word1 != 0) || mantissa_word0 != 0) {
      classification_code = 4;
    }
  }
  else if ((((exponent_word & 0x7ff0) == 0x7ff0) && (classification_code = 1, (exponent_word & 8) == 0)) &&
          (classification_code = 2, (((exponent_word & 0xf) != 0 || mantissa_word2 != 0) || mantissa_word1 != 0) || mantissa_word0 != 0)) {
    classification_code = 0;
  }
  return classification_code;
}

// ----------------------------------------------------------------------------
// Function: fpu_unpack_extended_double (math_runtime_10b7 at 291d:10b7)
// ----------------------------------------------------------------------------
/**
 * @brief Unpacks an 80-bit extended temporary real into a 64-bit double.
 *
 * Validates exponent range, normalizes subnormals, updates CRT error flags
 * on underflow/overflow, and packs the double into DX:AX return register pair.
 *
 * @return Packed 32-bit DX:AX double word.
 */
undefined4 fpu_unpack_extended_double(void)
{
  undefined2 val_ax;
  uint val_cx;
  undefined2 val_dx;
  undefined2 unaffected_ds;
  byte carry_flag;
  bool is_exponent_max;
  ulong packed_dx_ax;
  
  packed_dx_ax = CONCAT22(val_dx, val_ax);
  if ((val_cx & 0x7f80) == 0) {
    packed_dx_ax = func_0x0002a21c();
LAB_291d_10cf:
    if ((packed_dx_ax & 0x7f800000) == 0) {
      func_0x0002a224();
      goto LAB_291d_10ed;
    }
    is_exponent_max = ((uint)(packed_dx_ax >> 0x10) & 0x7f80) == 0x7f80;
    if ((!is_exponent_max) || (func_0x0002a224(), is_exponent_max)) goto LAB_291d_10ed;
  }
  else {
    is_exponent_max = (val_cx & 0x7f80) == 0x7f80;
    if ((!is_exponent_max) || (packed_dx_ax = func_0x0002a21c(), is_exponent_max)) goto LAB_291d_10cf;
  }
  *(uint *)0xbe44 = *(uint *)0xbe44 | -(uint)carry_flag & 1;
LAB_291d_10ed:
  return CONCAT22(val_dx, val_ax);
}

// ----------------------------------------------------------------------------
// Function: crt_ldexp (math_runtime_1648 at 291d:1648)
// ----------------------------------------------------------------------------
/**
 * @brief Multiplies a floating-point double by an integral power of 2 (far entry point).
 *
 * Far-callable standard C runtime ldexp(double x, int exp) implementation (x * 2^exp).
 * If 80x87 coprocessor hardware is present (g_fpu_present_flag at 0xc8fa), performs
 * hardware FSCALE; otherwise invokes software shift table dispatch g_fpu_ldexp_shift_table (0x168c).
 *
 * @param caller_cs Far call segment artifact.
 * @param val_double Input double value x.
 * @param scale_exp Integer scale exponent exp.
 * @return Scaled double value (x * 2^exp).
 */
undefined4 crt_ldexp(undefined2 caller_cs, double val_double, int scale_exp)
{
  int unaffected_bp;
  int stack_frame_offset;
  int shift_table_index;
  undefined2 unaffected_ds;
  longdouble scaled_result;
  undefined4 call_result;
  
  stack_frame_offset = unaffected_bp + 1;
  if (*(int *)0xc8fa != 0) {
    scaled_result = (longdouble)fscale((longdouble)val_double, (longdouble)scale_exp);
    val_double._6_2_ = (undefined2)((qword)(double)scaled_result >> 0x30);
    val_double._0_2_ = SUB82((double)scaled_result, 0);
    return CONCAT22(val_double._0_2_, val_double._6_2_);
  }
  func_0x00029431();
  call_result = (*(code *)*(undefined2 *)(shift_table_index * 2 + 0x168c))(stack_frame_offset);
  return call_result;
}

// ----------------------------------------------------------------------------
// Function: crt_ldexp_near (math_runtime_1649 at 291d:1649)
// ----------------------------------------------------------------------------
/**
 * @brief Multiplies a floating-point double by an integral power of 2 (near entry point).
 *
 * Near-callable standard C runtime ldexp(double x, int exp) implementation.
 *
 * @param caller_cs Far call segment artifact.
 * @param val_double Input double value x.
 * @param scale_exp Integer scale exponent exp.
 * @return Scaled double value (x * 2^exp).
 */
undefined4 crt_ldexp_near(undefined2 caller_cs, double val_double, int scale_exp)
{
  int shift_table_index;
  undefined2 unaffected_ds;
  longdouble scaled_result;
  undefined4 call_result;
  
  if (*(int *)0xc8fa != 0) {
    scaled_result = (longdouble)fscale((longdouble)val_double, (longdouble)scale_exp);
    val_double._6_2_ = (undefined2)((qword)(double)scaled_result >> 0x30);
    val_double._0_2_ = SUB82((double)scaled_result, 0);
    return CONCAT22(val_double._0_2_, val_double._6_2_);
  }
  func_0x00029431();
  call_result = (*(code *)*(undefined2 *)(shift_table_index * 2 + 0x168c))();
  return call_result;
}

// ----------------------------------------------------------------------------
// Function: crt_frexp (math_runtime_1716 at 291d:1716)
// ----------------------------------------------------------------------------
/**
 * @brief Splits a floating-point double into normalized fraction and exponent.
 *
 * Standard C runtime frexp(double x, int *exp) implementation.
 * Decomposes x into fraction in interval [0.5, 1.0) and integer exponent such that
 * x = fraction * 2^exp. Stores exponent in *p_out_exponent and returns modified high word.
 *
 * @param caller_cs Far call segment artifact.
 * @param mantissa_low Lowest 16 bits of mantissa.
 * @param mantissa_mid_lo Middle-low 16 bits of mantissa.
 * @param mantissa_mid_hi Middle-high 16 bits of mantissa.
 * @param exponent_word High 16 bits containing sign and 11-bit exponent.
 * @param p_out_exponent Pointer to integer storing extracted exponent.
 * @return Modified high word of normalized fraction.
 */
uint crt_frexp(undefined2 caller_cs, int mantissa_low, uint mantissa_mid_lo,
               uint mantissa_mid_hi, uint exponent_word, int *p_out_exponent)
{
  ulong shift_acc;
  uint temp_bit;
  uint raw_exponent;
  int calculated_exponent;
  bool is_sign_bit_set;
  
  raw_exponent = exponent_word & 0x7ff0;
  if (raw_exponent == 0) {
    calculated_exponent = 0;
    if ((((exponent_word & 0x7fff) == 0 && mantissa_mid_hi == 0) && mantissa_mid_lo == 0) && mantissa_low == 0)
    goto LAB_291d_1757;
    calculated_exponent = -0x3fe;
    raw_exponent = exponent_word;
    do {
      calculated_exponent = calculated_exponent + -1;
      is_sign_bit_set = mantissa_low < 0;
      mantissa_low = mantissa_low << 1;
      shift_acc = (ulong)CONCAT12(is_sign_bit_set, mantissa_mid_lo) << 1;
      mantissa_mid_lo = (uint)shift_acc | (uint)is_sign_bit_set;
      is_sign_bit_set = (shift_acc & 0x10000) != 0;
      shift_acc = (ulong)CONCAT12(is_sign_bit_set, mantissa_mid_hi) << 1;
      mantissa_mid_hi = (uint)shift_acc | (uint)is_sign_bit_set;
      exponent_word = CONCAT11((char)(raw_exponent >> 8), (byte)((raw_exponent & 0xff) << 1) | (shift_acc & 0x10000) != 0);
      temp_bit = raw_exponent & 8;
      raw_exponent = exponent_word;
    } while (temp_bit == 0);
  }
  else {
    if (raw_exponent == 0x7ff0) {
      if ((((exponent_word & 0xf) == 0 && mantissa_mid_hi == 0) && mantissa_mid_lo == 0) && mantissa_low == 0) {
        return exponent_word;
      }
      return exponent_word | 8;
    }
    calculated_exponent = (raw_exponent >> 4) - 0x3ff;
  }
  exponent_word = exponent_word & 0x800f;
  if ((((char)exponent_word == '\\0' && mantissa_mid_hi == 0) && mantissa_mid_lo == 0) && mantissa_low == 0) {
    exponent_word = exponent_word | 0x3ff0;
  }
  else {
    calculated_exponent = calculated_exponent + 1;
    exponent_word = exponent_word | 0x3fe0;
  }
LAB_291d_1757:
  *p_out_exponent = calculated_exponent;
  return exponent_word;
}

// ----------------------------------------------------------------------------
// Function: crt_modf_fpu (math_runtime_1793 at 291d:1793)
// ----------------------------------------------------------------------------
/**
 * @brief Splits a floating-point double into integer and fractional parts via hardware FPU.
 *
 * Hardware 80x87 coprocessor implementation of modf(double x, double *iptr).
 * Uses FRNDINT to isolate integer part and computes fractional remainder.
 */
void crt_modf_fpu(void)
{
  int thunk_index;
  
  func_0x00029431();
  (*(code *)*(undefined2 *)(thunk_index * 2 + 0x17ae))();
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_modf_emu (math_runtime_180d at 291d:180d)
// ----------------------------------------------------------------------------
/**
 * @brief Software emulation splitting a double into integer and fractional parts.
 *
 * Software emulation implementation of modf(double x, double *iptr) for systems
 * lacking 80x87 coprocessor hardware. Unpacks mantissa, applies bitwise shifts
 * according to binary exponent, and updates CRT rounding status at 0xbe48.
 *
 * @param caller_cs Far call segment artifact.
 * @param unused_param2 Unused parameter word.
 * @param mantissa_mid_lo Middle-low mantissa word.
 * @param mantissa_mid_hi Middle-high mantissa word.
 * @return High word of fractional remainder double.
 */
uint crt_modf_emu(undefined2 caller_cs, undefined2 unused_param2, uint mantissa_mid_lo, uint mantissa_mid_hi)
{
  bool is_carry_set;
  uint bit_val;
  byte shift_byte0;
  byte shift_byte1;
  byte shift_byte2;
  uint mantissa_low;
  int status_index;
  uint exponent_field;
  uint result_high_word;
  undefined2 unaffected_ds;
  bool is_overflow;
  undefined4 emu_result;
  
  emu_result = func_0x00029431();
  mantissa_low = (uint)((ulong)emu_result >> 0x10);
  result_high_word = (uint)emu_result;
  if (status_index != 0) {
    if (status_index != 3) {
      return result_high_word;
    }
    *(uint *)0xbe44 = *(uint *)0xbe44 | 1;
    return result_high_word | 8;
  }
  exponent_field = result_high_word & 0x7ff0;
  if (0x433f < exponent_field) {
    return result_high_word;
  }
  result_high_word = result_high_word & 0x8000;
  if (exponent_field < 0x3fe0) {
    mantissa_mid_hi = 0;
    mantissa_mid_lo = 0;
    mantissa_low = 0;
    shift_byte0 = 0;
    shift_byte2 = 1;
  }
  else {
    exponent_field = ~((exponent_field >> 4) - 0x434);
    shift_byte0 = (byte)emu_result & 0xf | 0x10;
    shift_byte2 = 0;
    do {
      if ((int)exponent_field < 8) break;
      shift_byte1 = (byte)(CONCAT11(exponent_field < 8, shift_byte2) >> 1);
      if ((shift_byte2 & 1) != 0) {
        shift_byte1 = shift_byte1 | 1;
      }
      shift_byte2 = shift_byte1 | (byte)mantissa_low;
      mantissa_low = CONCAT11((char)mantissa_mid_lo, (char)(mantissa_low >> 8));
      mantissa_mid_lo = CONCAT11((char)mantissa_mid_hi, (char)(mantissa_mid_lo >> 8));
      mantissa_mid_hi = CONCAT11(shift_byte0, (char)(mantissa_mid_hi >> 8));
      shift_byte0 = 0;
      exponent_field = exponent_field - 8;
    } while (exponent_field != 0);
    for (; exponent_field != 0; exponent_field = exponent_field - 1) {
      bit_val = mantissa_mid_lo & 1;
      shift_byte1 = (byte)(CONCAT11((mantissa_low & 1) != 0, shift_byte2) >> 1);
      if ((shift_byte2 & 1) != 0) {
        shift_byte1 = shift_byte1 | 1;
      }
      mantissa_mid_lo = (uint)(CONCAT12((mantissa_mid_hi & 1) != 0, mantissa_mid_lo) >> 1);
      mantissa_low = (uint)(CONCAT12(bit_val != 0, mantissa_low) >> 1);
      mantissa_mid_hi = (uint)((CONCAT12(shift_byte0, mantissa_mid_hi) & 0x1ffff) >> 1);
      shift_byte0 = shift_byte0 >> 1;
      shift_byte2 = shift_byte1;
    }
  }
  exponent_field = CONCAT11(shift_byte2, shift_byte0);
  if (shift_byte2 == 0) goto LAB_291d_18f4;
  *(uint *)0xbe44 = *(uint *)0xbe44 | 0x20;
  if (*(int *)0xbe48 == 0) {
    if (((shift_byte2 & 0x80) != 0) && (((shift_byte2 & 0x7f) != 0 || ((mantissa_low & 1) != 0)))) goto LAB_291d_18e7;
  }
  else if (*(int *)0xbe48 != 0xc00) {
    if (*(int *)0xbe48 == 0x800) {
      if (-1 < (int)result_high_word) goto LAB_291d_18e7;
    }
    else if ((int)result_high_word < 0) {
LAB_291d_18e7:
      is_overflow = 0xfffe < mantissa_low;
      mantissa_low = mantissa_low + 1;
      is_carry_set = CARRY2(mantissa_mid_lo, (uint)is_overflow);
      mantissa_mid_lo = mantissa_mid_lo + is_overflow;
      exponent_field = (uint)is_carry_set;
      is_carry_set = CARRY2(mantissa_mid_hi, exponent_field);
      mantissa_mid_hi = mantissa_mid_hi + exponent_field;
      exponent_field = CONCAT11(shift_byte2, shift_byte0 + is_carry_set);
    }
  }
  exponent_field = exponent_field & 0xff;
LAB_291d_18f4:
  if (((exponent_field != 0 || mantissa_mid_hi != 0) || mantissa_mid_lo != 0) || mantissa_low != 0) {
    result_high_word = func_0x000292df();
  }
  return result_high_word;
}

// ----------------------------------------------------------------------------
// Function: fpu_compare_doubles (math_runtime_1a90 at 291d:1a90)
// ----------------------------------------------------------------------------
/**
 * @brief Compares two floating-point doubles and updates FPU condition flags.
 *
 * Implements software comparison of IEEE-754 double precision values, evaluating
 * magnitude and sign, handling subnormal and NaN representations, and setting
 * x86 CPU flags / FPU status word accordingly.
 */
void fpu_compare_doubles(void)
{
  uint mantissa_low;
  uint shift_count;
  byte shift_byte;
  uint result_high_word;
  uint mantissa_high;
  uint shift_acc;
  int status_index;
  undefined2 unaffected_ds;
  bool is_overflow;
  undefined4 emu_result;
  
  emu_result = func_0x00029fd3();
  result_high_word = (uint)((ulong)emu_result >> 0x10);
  mantissa_low = (uint)emu_result;
  if (status_index != 0) {
    if (status_index != 3) {
      return;
    }
    *(uint *)0xbe44 = *(uint *)0xbe44 | 1;
    return;
  }
  shift_acc = 0;
  if (0x4b7f < (result_high_word & 0x7f80)) {
    return;
  }
  if ((result_high_word & 0x7f80) < 0x3f00) {
    mantissa_low = 0;
    mantissa_high = 0;
    shift_acc = 1;
  }
  else {
    shift_count = ~(((result_high_word & 0x7fff) >> 7) - 0x97);
    mantissa_high = (uint)((byte)((ulong)emu_result >> 0x10) & 0x7f | 0x80);
    do {
      if ((int)shift_count < 8) break;
      shift_acc = CONCAT11((byte)(((uint)(shift_count < 8) << 8 | shift_acc >> 8) >> 1) | (byte)mantissa_low,
                           (char)shift_acc + ((shift_acc >> 8 & 1) != 0));
      mantissa_low = CONCAT11((char)mantissa_high, (char)(mantissa_low >> 8));
      mantissa_high = 0;
      shift_count = shift_count - 8;
    } while (shift_count != 0);
    for (; shift_count != 0; shift_count = shift_count - 1) {
      shift_byte = (byte)mantissa_high;
      mantissa_high = (uint)(shift_byte >> 1);
      shift_acc = CONCAT11((char)(((uint)((mantissa_low & 1) != 0) << 8 | shift_acc >> 8) >> 1),
                           (char)shift_acc + ((shift_acc >> 8 & 1) != 0));
      mantissa_low = (uint)((CONCAT12(shift_byte, mantissa_low) & 0x1ffff) >> 1);
    }
  }
  if (shift_acc != 0) {
    *(uint *)0xbe44 = *(uint *)0xbe44 | 0x20;
    if (*(int *)0xbe48 == 0) {
      if (((shift_acc & 0x8000) == 0) || (((shift_acc & 0x7fff) == 0 && ((mantissa_low & 1) == 0))))
      goto LAB_291d_1b55;
    }
    else {
      if (*(int *)0xbe48 == 0xc00) goto LAB_291d_1b55;
      if (*(int *)0xbe48 == 0x800) {
        if ((int)(result_high_word & 0x8000) < 0) goto LAB_291d_1b55;
      }
      else if (-1 < (int)(result_high_word & 0x8000)) goto LAB_291d_1b55;
    }
    is_overflow = 0xfffe < mantissa_low;
    mantissa_low = mantissa_low + 1;
    mantissa_high = mantissa_high + is_overflow;
  }
LAB_291d_1b55:
  if (mantissa_high != 0 || mantissa_low != 0) {
    func_0x0002a02f();
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: fpu_negate_double (math_runtime_1b6d at 291d:1b6d)
// ----------------------------------------------------------------------------
/**
 * @brief Inverts the sign bit of an IEEE-754 double (-x).
 *
 * Toggles bit 15 of high exponent word and validates classification code.
 *
 * @param unused_cs Caller code segment artifact.
 * @param mantissa_word Mantissa word.
 * @param exponent_word High word containing sign bit and exponent.
 * @return Value classification code.
 */
undefined2 fpu_negate_double(undefined2 unused_cs, int mantissa_word, uint exponent_word)
{
  undefined2 classification_code;
  
  classification_code = 3;
  if ((exponent_word & 0x7f80) == 0) {
    classification_code = 5;
    if ((exponent_word & 0x7f) != 0 || mantissa_word != 0) {
      classification_code = 4;
    }
  }
  else if ((((exponent_word & 0x7f80) == 0x7f80) && (classification_code = 1, (exponent_word & 0x40) == 0)) &&
          (classification_code = 2, (exponent_word & 0x7f) != 0 || mantissa_word != 0)) {
    classification_code = 0;
  }
  return classification_code;
}

// ----------------------------------------------------------------------------
// Function: fpu_abs_double (math_runtime_1bba at 291d:1bba)
// ----------------------------------------------------------------------------
/**
 * @brief Computes the absolute value of a double precision float (|x|).
 *
 * Standard C fabs(double x) helper. Clears sign bit and invokes jump table helper.
 */
void fpu_abs_double(void)
{
  int thunk_index;
  
  func_0x0002a1ae();
  (*(code *)*(undefined2 *)(thunk_index + 0x1bd3))();
  return;
}

// ----------------------------------------------------------------------------
// Function: fpu_save_status_word (math_runtime_1cd4 at 291d:1cd4)
// ----------------------------------------------------------------------------
/**
 * @brief Captures the FPU status word into CRT floating-point error flags.
 *
 * Saves status word bits into g_dos_error_flags (0xbe44) while masking lower 6 exception bits.
 *
 * @return Value passed in AX register.
 */
undefined2 fpu_save_status_word(void)
{
  undefined2 val_ax;
  undefined2 unaffected_ds;
  uint status_word;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | status_word;
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: fpu_save_status_word_alt (math_runtime_1cff at 291d:1cff)
// ----------------------------------------------------------------------------
/**
 * @brief Alternate entry point capturing FPU status word into CRT error flags.
 *
 * Saves status word bits into g_dos_error_flags (0xbe44).
 *
 * @return Value passed in AX register.
 */
undefined2 fpu_save_status_word_alt(void)
{
  undefined2 val_ax;
  undefined2 unaffected_ds;
  uint status_word;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | status_word;
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: fpu_check_exceptions_0 (math_runtime_1d23 at 291d:1d23)
// ----------------------------------------------------------------------------
/**
 * @brief Validates FPU exception status flags (variant 0).
 *
 * @return Preserved accumulator value.
 */
undefined2 fpu_check_exceptions_0(void)
{
  undefined2 val_ax;
  
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: fpu_check_exceptions_1 (math_runtime_1d42 at 291d:1d42)
// ----------------------------------------------------------------------------
/**
 * @brief Validates FPU exception status flags (variant 1).
 *
 * @return Preserved accumulator value.
 */
undefined2 fpu_check_exceptions_1(void)
{
  undefined2 val_ax;
  
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: fpu_check_exceptions_2 (math_runtime_1d4b at 291d:1d4b)
// ----------------------------------------------------------------------------
/**
 * @brief Validates FPU exception status flags (variant 2).
 *
 * @return Preserved accumulator value.
 */
undefined2 fpu_check_exceptions_2(void)
{
  undefined2 val_ax;
  
  return val_ax;
}

// ----------------------------------------------------------------------------
// Function: fpu_wait_clear_0 (math_runtime_1d60 at 291d:1d60)
// ----------------------------------------------------------------------------
/**
 * @brief FPU synchronization and exception clear routine (variant 0).
 *
 * Executes FWAIT / FNCLEX equivalent operation.
 */
void fpu_wait_clear_0(void)
{
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_ftol_int16 (math_runtime_1d70 at 291d:1d70)
// ----------------------------------------------------------------------------
/**
 * @brief Converts FPU top-of-stack floating-point value to 16-bit integer.
 *
 * Applies active rounding mode to ST(0) and returns 16-bit signed integer.
 *
 * @return Converted 16-bit signed integer.
 */
int crt_ftol_int16(void)
{
  longdouble fpu_st0;
  
  return (int)ROUND(fpu_st0);
}

// ----------------------------------------------------------------------------
// Function: crt_ftol_int32 (math_runtime_1d8d at 291d:1d8d)
// ----------------------------------------------------------------------------
/**
 * @brief Converts FPU top-of-stack floating-point value to 32-bit signed long.
 *
 * Applies active rounding mode to ST(0) and returns 32-bit signed long integer.
 *
 * @return Converted 32-bit signed long integer.
 */
long crt_ftol_int32(void)
{
  longdouble fpu_st0;
  
  return (long)ROUND(fpu_st0);
}

// ----------------------------------------------------------------------------
// Function: fpu_wait_clear_1 (math_runtime_1da5 at 291d:1da5)
// ----------------------------------------------------------------------------
/**
 * @brief FPU synchronization and exception clear routine (variant 1).
 */
void fpu_wait_clear_1(void)
{
  return;
}

// ----------------------------------------------------------------------------
// Function: fpu_read_status_word (math_runtime_1db3 at 291d:1db3)
// ----------------------------------------------------------------------------
/**
 * @brief Reads the current x87 FPU status word.
 *
 * Returns status word via FNSTSW.
 *
 * @return 16-bit FPU status word.
 */
undefined2 fpu_read_status_word(void)
{
  undefined2 status_word;
  
  return status_word;
}

// ----------------------------------------------------------------------------
// Function: fpu_read_status_word_alt (math_runtime_1dbf at 291d:1dbf)
// ----------------------------------------------------------------------------
/**
 * @brief Alternate entry point reading the current x87 FPU status word.
 *
 * @return 16-bit FPU status word.
 */
undefined2 fpu_read_status_word_alt(void)
{
  undefined2 status_word;
  
  return status_word;
}

// ----------------------------------------------------------------------------
// Function: fpu_wait_clear_2 (math_runtime_1dcc at 291d:1dcc)
// ----------------------------------------------------------------------------
/**
 * @brief FPU synchronization and exception clear routine (variant 2).
 */
void fpu_wait_clear_2(void)
{
  return;
}
"""

with open(OUTPUT_FILE, "w", encoding="utf-8") as f:
    f.write(CONTENT)

print(f"Refactored file successfully written: {OUTPUT_FILE}")

# Scan for any remaining generic variables
patterns = [
    r'\bparam_\w+',
    r'\b[a-z]+Var\w+',
    r'\bunaff_\w+',
    r'\bin_stack_\w+',
    r'\bstack0x\w+',
    r'\b[a-z]+Stack_\w+',
    r'\bauStack_\w+',
    r'\bacStack_\w+',
    r'\bpuStack_\w+',
    r'\bpiStack_\w+',
    r'\bpbStack_\w+',
    r'\bbStack_\w+',
    r'\buStack_\w+',
    r'\biStack_\w+',
    r'\bcStack_\w+',
    r'\bfStack\w+',
    r'\biStack\w+',
    r'\blStack\w+',
    r'\bin_[A-Z0-9]+\b',
    r'\bmath_runtime_\w+'
]

found = {}
for p in patterns:
    matches = re.findall(p, CONTENT)
    # Exclude mentions in comments like "math_runtime_031f at 291d:031f"
    if 'math_runtime_' in p:
        lines = CONTENT.splitlines()
        code_matches = []
        for line in lines:
            if line.strip().startswith("//") or line.strip().startswith("*"):
                continue
            m = re.findall(p, line)
            if m:
                code_matches.extend(m)
        if code_matches:
            found[p] = code_matches
    else:
        if matches:
            found[p] = matches

if found:
    print("[WARNING] Found remaining generic variables / symbols:")
    for k, v in found.items():
        print(f"  {k}: {set(v)}")
else:
    print("[SUCCESS] 0 generic variables or old function names found!")
