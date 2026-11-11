// ============================================================================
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

// ----------------------------------------------------------------------------
// Function: crt_atof (disk_services_0006 at 2ebb:0006)
// ----------------------------------------------------------------------------
/**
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
 */
void crt_atof(undefined2 caller_cs,undefined2 str_offset,undefined2 str_seg)

{
  undefined2 saved_errno;
  undefined2 unaffected_ds;
  
  saved_errno = *(undefined2 *)0xbe42;
  crt_strtod(0x2ebb,str_offset,str_seg,0,0);
  *(undefined2 *)0xbe42 = saved_errno;
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: crt_atof_near (disk_services_0007 at 2ebb:0007)
// ----------------------------------------------------------------------------
/**
 * @brief Converts an ASCII string to an IEEE-754 double-precision floating-point number (near frame).
 *
 * Near-callable entry point for crt_atof. Preserves errno, invokes crt_strtod, and returns the
 * parsed floating-point number.
 *
 * @param caller_cs Far call segment artifact.
 * @param str_offset Offset of input ASCII string in caller memory.
 * @param str_seg Segment of input ASCII string in caller memory.
 */
void crt_atof_near(undefined2 caller_cs,undefined2 str_offset,undefined2 str_seg)

{
  undefined2 saved_errno;
  undefined2 unaffected_ds;
  
  saved_errno = *(undefined2 *)0xbe42;
  crt_strtod(0x2ebb,str_offset,str_seg,0,0);
  *(undefined2 *)0xbe42 = saved_errno;
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: crt_strtod (disk_services_003a at 2ebb:003a)
// ----------------------------------------------------------------------------
/**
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
 */
uint crt_strtod(undefined2 caller_cs,char *p_str_curr,undefined2 *p_endptr_out)

{
  int *p_special_entry;
  char curr_char;
  bool is_negative_sign;
  bool has_valid_digits;
  char *p_str_start;
  int char_code;
  char *exp_table_ptr;
  uint char_code_u;
  int *p_special_const_table;
  int exp_scale_idx;
  undefined2 str_segment;
  undefined2 runtime_seg;
  undefined2 unaffected_ds;
  bool is_hex_format;
  bool carry_flag;
  long accum_int_val;
  long accum_frac_val;
  ulong result_lo_dword;
  undefined4 result_hi_dword;
  int result_exp_word;
  uint digit_val;
  char *exp_lookup_ptr;
  uint result_sign_word;
  uint exponent_scale_pwr;
  uint accum_mantissa_lo;
  uint accum_mantissa_hi;
  uint accum_fraction_lo;
  uint accum_fraction_hi;
  char decimal_point_seen;
  int p_pow10_pos_table;
  int p_pow10_neg_table;
  
  p_str_start = p_str_curr;
  runtime_seg = 0x2ebb;
  while( true ) {
    char_code = (int)*p_str_curr;
    if ((*(byte *)(char_code + -0x3807) & 8) == 0) break;
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
  }
  is_negative_sign = false;
  if (char_code == 0x2d) {
    is_negative_sign = true;
LAB_2ebb_0077:
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
  }
  else if (char_code == 0x2b) goto LAB_2ebb_0077;
  carry_flag = true;
  has_valid_digits = false;
  decimal_point_seen = '\0';
  exponent_scale_pwr = 0;
  is_hex_format = false;
  accum_mantissa_hi = 0;
  accum_mantissa_lo = 0;
  accum_int_val = 0;
  accum_fraction_lo = 1;
  accum_fraction_hi = 0;
  accum_frac_val = 1;
  p_special_const_table = (int *)0xcab8;
  digit_val = 4;
  do {
    if (digit_val == 0) break;
    digit_val = digit_val - 1;
    p_special_entry = p_special_const_table;
    p_special_const_table = p_special_const_table + 1;
    carry_flag = (int)*p_str_curr == *p_special_entry;
  } while (!carry_flag);
  if (carry_flag) {
                    /* WARNING: Could not recover jumptable at 0x0002ec6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    char_code_u = (*(code *)p_special_const_table[3])();
    return char_code_u;
  }
  str_segment = (undefined2)((ulong)p_str_curr >> 0x10);
  if ((*p_str_curr == '0') &&
     ((curr_char = ((char *)p_str_curr)[1], curr_char == 'x' || (accum_int_val = 0, accum_frac_val = 1, curr_char == 'X')))) {
    p_str_curr = (char *)CONCAT22(str_segment,(char *)p_str_curr + 2);
    is_hex_format = true;
    while( true ) {
      curr_char = *p_str_curr;
      while( true ) {
        accum_frac_val = CONCAT22(accum_fraction_hi,accum_fraction_lo);
        char_code_u = (uint)curr_char;
        if ((*(byte *)(char_code_u + 0xc7f9) & 0x80) == 0) break;
        has_valid_digits = true;
        if ((*(byte *)(char_code_u + 0xc7f9) & 3) == 0) {
          digit_val = char_code_u - 0x30;
        }
        else {
          digit_val = (char_code_u & 0xffdf) - 0x37;
        }
        carry_flag = accum_mantissa_hi < 0xfff;
        if (accum_mantissa_hi == 0xfff) {
          carry_flag = accum_mantissa_lo < 0xfffe;
        }
        if (carry_flag) {
          char_code = 4;
          do {
            carry_flag = (int)accum_mantissa_lo < 0;
            accum_mantissa_lo = accum_mantissa_lo * 2;
            accum_mantissa_hi = accum_mantissa_hi << 1 | (uint)carry_flag;
            char_code = char_code + -1;
          } while (char_code != 0);
          carry_flag = CARRY2(accum_mantissa_lo,digit_val);
          accum_mantissa_lo = accum_mantissa_lo + digit_val;
          accum_mantissa_hi = accum_mantissa_hi + ((int)digit_val >> 0xf) + (uint)carry_flag;
          digit_val = (int)digit_val >> 0xf;
        }
        else {
          carry_flag = accum_fraction_hi < 0xfff;
          if (accum_fraction_hi == 0xfff) {
            carry_flag = accum_fraction_lo < 0xfffe;
          }
          if (carry_flag) {
            char_code = 4;
            do {
              char_code = char_code + -1;
            } while (char_code != 0);
            char_code = 4;
            do {
              carry_flag = (int)accum_fraction_lo < 0;
              accum_fraction_lo = accum_fraction_lo << 1;
              accum_fraction_hi = accum_fraction_hi << 1 | (uint)carry_flag;
              char_code = char_code + -1;
            } while (char_code != 0);
            digit_val = 0;
          }
          else {
            exponent_scale_pwr = exponent_scale_pwr + 1;
          }
        }
        exponent_scale_pwr = exponent_scale_pwr - (int)decimal_point_seen;
        p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
        curr_char = *p_str_curr;
      }
      if ((char_code_u != 0x2e) || (decimal_point_seen != '\0')) break;
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      decimal_point_seen = '\x01';
    }
    exponent_scale_pwr = exponent_scale_pwr << 2;
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
    if ((*p_str_curr != 'p') &&
       (is_hex_format = true, accum_frac_val = CONCAT22(accum_fraction_hi,accum_fraction_lo), *p_str_curr != 'P')) {
      has_valid_digits = false;
      result_lo_dword = 0;
      goto LAB_2ebb_058b;
    }
LAB_2ebb_0385:
    carry_flag = false;
    exp_table_ptr = (char *)p_str_curr;
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
    if (*p_str_curr == '-') {
      carry_flag = true;
LAB_2ebb_03a2:
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,exp_table_ptr + 2);
    }
    else if (*p_str_curr == '+') goto LAB_2ebb_03a2;
    has_valid_digits = false;
    char_code = 0;
    while (exp_lookup_ptr = (char *)(int)*p_str_curr, (exp_lookup_ptr[-0x3807] & 4U) != 0) {
      if (char_code < 0x800) {
        digit_val = (uint)*p_str_curr;
        char_code = char_code * 10 + digit_val + -0x30;
      }
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      has_valid_digits = true;
    }
    if (carry_flag) {
      char_code = -char_code;
    }
    exponent_scale_pwr = exponent_scale_pwr + char_code;
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
  }
  else {
    while( true ) {
      curr_char = *p_str_curr;
      while( true ) {
        accum_fraction_hi = (uint)((ulong)accum_frac_val >> 0x10);
        accum_fraction_lo = (uint)accum_frac_val;
        accum_mantissa_hi = (uint)((ulong)accum_int_val >> 0x10);
        accum_mantissa_lo = (uint)accum_int_val;
        char_code = (int)curr_char;
        if ((*(byte *)(char_code + -0x3807) & 4) == 0) break;
        has_valid_digits = true;
        carry_flag = accum_mantissa_hi < 0xccc;
        if (accum_mantissa_hi == 0xccc) {
          carry_flag = accum_mantissa_lo < 0xcccb;
        }
        if (carry_flag) {
          accum_int_val = preferences_0008(runtime_seg);
          digit_val = char_code + -0x30 >> 0xf;
          accum_int_val = accum_int_val + (char_code + -0x30);
          runtime_seg = 0x280f;
        }
        else {
          carry_flag = accum_fraction_hi < 0xccc;
          if (accum_fraction_hi == 0xccc) {
            carry_flag = accum_fraction_lo < 0xcccb;
          }
          if (carry_flag) {
            preferences_0008(runtime_seg);
            digit_val = 0;
            runtime_seg = 0x280f;
            accum_frac_val = preferences_0008(0x280f);
          }
          else {
            exponent_scale_pwr = exponent_scale_pwr + 1;
          }
        }
        exponent_scale_pwr = exponent_scale_pwr - (int)decimal_point_seen;
        p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
        curr_char = *p_str_curr;
      }
      if ((char_code != 0x2e) || (decimal_point_seen != '\0')) break;
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      decimal_point_seen = '\x01';
    }
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
    if ((*p_str_curr == 'e') || (exp_lookup_ptr = (char *)p_str_curr, *p_str_curr == 'E')) goto LAB_2ebb_0385;
  }
  result_lo_dword = func_0x00029e27(runtime_seg);
  if (accum_frac_val != 1) {
    func_0x00029e27(0x291d,(int)(result_lo_dword >> 0x10),digit_val,exp_lookup_ptr,(int)result_lo_dword);
    result_hi_dword = func_0x00029ada(0x291d);
    func_0x00029e27(0x291d,(int)((ulong)result_hi_dword >> 0x10),digit_val,exp_lookup_ptr,(int)result_hi_dword);
    result_lo_dword = func_0x00029760(0x291d);
  }
  result_exp_word = (int)(result_lo_dword >> 0x10);
  result_sign_word = (uint)result_lo_dword;
  if ((((result_lo_dword & 0x7fff) != 0 || exp_lookup_ptr != (char *)0x0) || digit_val != 0) || result_exp_word != 0) {
    if (is_hex_format) {
      result_lo_dword = math_runtime_1648(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word,exponent_scale_pwr);
      exponent_scale_pwr = 0;
    }
    exp_scale_idx = 0;
    char_code = 0x100;
    p_pow10_pos_table = -0x35a0;
    while (0 < (int)exponent_scale_pwr) {
      while( true ) {
        result_exp_word = (int)(result_lo_dword >> 0x10);
        result_sign_word = (uint)result_lo_dword;
        if ((int)exponent_scale_pwr < char_code) break;
        char_code_u = *(uint *)(p_pow10_pos_table + 2);
        exp_table_ptr = (char *)*(undefined2 *)(p_pow10_pos_table + 4);
        result_lo_dword = func_0x00029ada(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
        exponent_scale_pwr = exponent_scale_pwr - char_code;
        digit_val = char_code_u;
        exp_lookup_ptr = exp_table_ptr;
      }
      char_code = char_code >> 1;
      p_pow10_pos_table = p_pow10_pos_table + 8;
      exp_scale_idx = exp_scale_idx + 1;
    }
    p_pow10_neg_table = exp_scale_idx * 8 + -0x35f0;
    while( true ) {
      result_exp_word = (int)(result_lo_dword >> 0x10);
      result_sign_word = (uint)result_lo_dword;
      carry_flag = exponent_scale_pwr == 0;
      is_hex_format = (POPCOUNT(exponent_scale_pwr & 0xff) & 1U) == 0;
      if (-1 < (int)exponent_scale_pwr) break;
      while( true ) {
        result_exp_word = (int)(result_lo_dword >> 0x10);
        result_sign_word = (uint)result_lo_dword;
        if (-char_code < (int)exponent_scale_pwr) break;
        char_code_u = *(uint *)(p_pow10_neg_table + 2);
        exp_table_ptr = (char *)*(undefined2 *)(p_pow10_neg_table + 4);
        result_lo_dword = func_0x00029ada(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
        if ((((result_lo_dword & 0x7fff) == 0 && exp_table_ptr == (char *)0x0) && char_code_u == 0) &&
            (int)(result_lo_dword >> 0x10) == 0) {
          *(undefined2 *)0xbe42 = 0x3eb;
        }
        exponent_scale_pwr = exponent_scale_pwr + char_code;
        digit_val = char_code_u;
        exp_lookup_ptr = exp_table_ptr;
      }
      char_code = char_code >> 1;
      p_pow10_neg_table = p_pow10_neg_table + 8;
    }
    func_0x000294ee(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
    if ((carry_flag) && (!is_hex_format)) {
      *(undefined2 *)0xbe42 = 0x3eb;
    }
  }
LAB_2ebb_058b:
  result_sign_word = (uint)result_lo_dword;
  if (p_endptr_out._2_2_ != 0 || (undefined2 *)p_endptr_out != (undefined2 *)0x0) {
    if (!has_valid_digits) {
      p_str_curr = p_str_start;
    }
    ((undefined2 *)p_endptr_out)[1] = p_str_curr._2_2_;
    *p_endptr_out = (char *)p_str_curr;
  }
  if (is_negative_sign) {
    result_sign_word = result_sign_word ^ 0x8000;
  }
  return result_sign_word;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: crt_strtod_near (disk_services_003b at 2ebb:003b)
// ----------------------------------------------------------------------------
/**
 * @brief Converts an ASCII string to an IEEE-754 floating-point number with end pointer (near frame).
 *
 * Near-callable entry point for crt_strtod. Parses decimal or hexadecimal floating-point string,
 * accumulates mantissa and exponent, scales by power-of-10 table, and updates end pointer.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str Far pointer to null-terminated input string.
 * @param p_endptr_out Far pointer to char pointer receiving address of first unparsed character, or NULL.
 * @return uint FPU status word / result sign word.
 */
uint crt_strtod_near(undefined2 caller_cs,char *p_str_curr,undefined2 *p_endptr_out)

{
  int *p_special_entry;
  char curr_char;
  bool is_negative_sign;
  bool has_valid_digits;
  char *p_str_start;
  int char_code;
  char *exp_table_ptr;
  uint char_code_u;
  int *p_special_const_table;
  int exp_scale_idx;
  undefined2 str_segment;
  undefined2 runtime_seg;
  undefined2 unaffected_ds;
  bool is_hex_format;
  bool carry_flag;
  long accum_int_val;
  long accum_frac_val;
  ulong result_lo_dword;
  undefined4 result_hi_dword;
  int result_exp_word;
  uint digit_val;
  char *exp_lookup_ptr;
  uint result_sign_word;
  uint exponent_scale_pwr;
  uint accum_mantissa_lo;
  uint accum_mantissa_hi;
  uint accum_fraction_lo;
  uint accum_fraction_hi;
  char decimal_point_seen;
  int p_pow10_pos_table;
  int p_pow10_neg_table;
  
  p_str_start = p_str_curr;
  runtime_seg = 0x2ebb;
  while( true ) {
    char_code = (int)*p_str_curr;
    if ((*(byte *)(char_code + -0x3807) & 8) == 0) break;
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
  }
  is_negative_sign = false;
  if (char_code == 0x2d) {
    is_negative_sign = true;
LAB_2ebb_0077:
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
  }
  else if (char_code == 0x2b) goto LAB_2ebb_0077;
  carry_flag = true;
  has_valid_digits = false;
  decimal_point_seen = '\0';
  exponent_scale_pwr = 0;
  is_hex_format = false;
  accum_mantissa_hi = 0;
  accum_mantissa_lo = 0;
  accum_int_val = 0;
  accum_fraction_lo = 1;
  accum_fraction_hi = 0;
  accum_frac_val = 1;
  p_special_const_table = (int *)0xcab8;
  digit_val = 4;
  do {
    if (digit_val == 0) break;
    digit_val = digit_val - 1;
    p_special_entry = p_special_const_table;
    p_special_const_table = p_special_const_table + 1;
    carry_flag = (int)*p_str_curr == *p_special_entry;
  } while (!carry_flag);
  if (carry_flag) {
                    /* WARNING: Could not recover jumptable at 0x0002ec6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    char_code_u = (*(code *)p_special_const_table[3])();
    return char_code_u;
  }
  str_segment = (undefined2)((ulong)p_str_curr >> 0x10);
  if ((*p_str_curr == '0') &&
     ((curr_char = ((char *)p_str_curr)[1], curr_char == 'x' || (accum_int_val = 0, accum_frac_val = 1, curr_char == 'X')))) {
    p_str_curr = (char *)CONCAT22(str_segment,(char *)p_str_curr + 2);
    is_hex_format = true;
    while( true ) {
      curr_char = *p_str_curr;
      while( true ) {
        accum_frac_val = CONCAT22(accum_fraction_hi,accum_fraction_lo);
        char_code_u = (uint)curr_char;
        if ((*(byte *)(char_code_u + 0xc7f9) & 0x80) == 0) break;
        has_valid_digits = true;
        if ((*(byte *)(char_code_u + 0xc7f9) & 3) == 0) {
          digit_val = char_code_u - 0x30;
        }
        else {
          digit_val = (char_code_u & 0xffdf) - 0x37;
        }
        carry_flag = accum_mantissa_hi < 0xfff;
        if (accum_mantissa_hi == 0xfff) {
          carry_flag = accum_mantissa_lo < 0xfffe;
        }
        if (carry_flag) {
          char_code = 4;
          do {
            carry_flag = (int)accum_mantissa_lo < 0;
            accum_mantissa_lo = accum_mantissa_lo * 2;
            accum_mantissa_hi = accum_mantissa_hi << 1 | (uint)carry_flag;
            char_code = char_code + -1;
          } while (char_code != 0);
          carry_flag = CARRY2(accum_mantissa_lo,digit_val);
          accum_mantissa_lo = accum_mantissa_lo + digit_val;
          accum_mantissa_hi = accum_mantissa_hi + ((int)digit_val >> 0xf) + (uint)carry_flag;
          digit_val = (int)digit_val >> 0xf;
        }
        else {
          carry_flag = accum_fraction_hi < 0xfff;
          if (accum_fraction_hi == 0xfff) {
            carry_flag = accum_fraction_lo < 0xfffe;
          }
          if (carry_flag) {
            char_code = 4;
            do {
              char_code = char_code + -1;
            } while (char_code != 0);
            char_code = 4;
            do {
              carry_flag = (int)accum_fraction_lo < 0;
              accum_fraction_lo = accum_fraction_lo << 1;
              accum_fraction_hi = accum_fraction_hi << 1 | (uint)carry_flag;
              char_code = char_code + -1;
            } while (char_code != 0);
            digit_val = 0;
          }
          else {
            exponent_scale_pwr = exponent_scale_pwr + 1;
          }
        }
        exponent_scale_pwr = exponent_scale_pwr - (int)decimal_point_seen;
        p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
        curr_char = *p_str_curr;
      }
      if ((char_code_u != 0x2e) || (decimal_point_seen != '\0')) break;
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      decimal_point_seen = '\x01';
    }
    exponent_scale_pwr = exponent_scale_pwr << 2;
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
    if ((*p_str_curr != 'p') &&
       (is_hex_format = true, accum_frac_val = CONCAT22(accum_fraction_hi,accum_fraction_lo), *p_str_curr != 'P')) {
      has_valid_digits = false;
      result_lo_dword = 0;
      goto LAB_2ebb_058b;
    }
LAB_2ebb_0385:
    carry_flag = false;
    exp_table_ptr = (char *)p_str_curr;
    p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
    if (*p_str_curr == '-') {
      carry_flag = true;
LAB_2ebb_03a2:
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,exp_table_ptr + 2);
    }
    else if (*p_str_curr == '+') goto LAB_2ebb_03a2;
    has_valid_digits = false;
    char_code = 0;
    while (exp_lookup_ptr = (char *)(int)*p_str_curr, (exp_lookup_ptr[-0x3807] & 4U) != 0) {
      if (char_code < 0x800) {
        digit_val = (uint)*p_str_curr;
        char_code = char_code * 10 + digit_val + -0x30;
      }
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      has_valid_digits = true;
    }
    if (carry_flag) {
      char_code = -char_code;
    }
    exponent_scale_pwr = exponent_scale_pwr + char_code;
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
  }
  else {
    while( true ) {
      curr_char = *p_str_curr;
      while( true ) {
        accum_fraction_hi = (uint)((ulong)accum_frac_val >> 0x10);
        accum_fraction_lo = (uint)accum_frac_val;
        accum_mantissa_hi = (uint)((ulong)accum_int_val >> 0x10);
        accum_mantissa_lo = (uint)accum_int_val;
        char_code = (int)curr_char;
        if ((*(byte *)(char_code + -0x3807) & 4) == 0) break;
        has_valid_digits = true;
        carry_flag = accum_mantissa_hi < 0xccc;
        if (accum_mantissa_hi == 0xccc) {
          carry_flag = accum_mantissa_lo < 0xcccb;
        }
        if (carry_flag) {
          accum_int_val = preferences_0008(runtime_seg);
          digit_val = char_code + -0x30 >> 0xf;
          accum_int_val = accum_int_val + (char_code + -0x30);
          runtime_seg = 0x280f;
        }
        else {
          carry_flag = accum_fraction_hi < 0xccc;
          if (accum_fraction_hi == 0xccc) {
            carry_flag = accum_fraction_lo < 0xcccb;
          }
          if (carry_flag) {
            preferences_0008(runtime_seg);
            digit_val = 0;
            runtime_seg = 0x280f;
            accum_frac_val = preferences_0008(0x280f);
          }
          else {
            exponent_scale_pwr = exponent_scale_pwr + 1;
          }
        }
        exponent_scale_pwr = exponent_scale_pwr - (int)decimal_point_seen;
        p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
        curr_char = *p_str_curr;
      }
      if ((char_code != 0x2e) || (decimal_point_seen != '\0')) break;
      p_str_curr = (char *)CONCAT22(p_str_curr._2_2_,(char *)p_str_curr + 1);
      decimal_point_seen = '\x01';
    }
    result_lo_dword = 0;
    if (!has_valid_digits) goto LAB_2ebb_058b;
    if ((*p_str_curr == 'e') || (exp_lookup_ptr = (char *)p_str_curr, *p_str_curr == 'E')) goto LAB_2ebb_0385;
  }
  result_lo_dword = func_0x00029e27(runtime_seg);
  if (accum_frac_val != 1) {
    func_0x00029e27(0x291d,(int)(result_lo_dword >> 0x10),digit_val,exp_lookup_ptr,(int)result_lo_dword);
    result_hi_dword = func_0x00029ada(0x291d);
    func_0x00029e27(0x291d,(int)((ulong)result_hi_dword >> 0x10),digit_val,exp_lookup_ptr,(int)result_hi_dword);
    result_lo_dword = func_0x00029760(0x291d);
  }
  result_exp_word = (int)(result_lo_dword >> 0x10);
  result_sign_word = (uint)result_lo_dword;
  if ((((result_lo_dword & 0x7fff) != 0 || exp_lookup_ptr != (char *)0x0) || digit_val != 0) || result_exp_word != 0) {
    if (is_hex_format) {
      result_lo_dword = math_runtime_1648(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word,exponent_scale_pwr);
      exponent_scale_pwr = 0;
    }
    exp_scale_idx = 0;
    char_code = 0x100;
    p_pow10_pos_table = -0x35a0;
    while (0 < (int)exponent_scale_pwr) {
      while( true ) {
        result_exp_word = (int)(result_lo_dword >> 0x10);
        result_sign_word = (uint)result_lo_dword;
        if ((int)exponent_scale_pwr < char_code) break;
        char_code_u = *(uint *)(p_pow10_pos_table + 2);
        exp_table_ptr = (char *)*(undefined2 *)(p_pow10_pos_table + 4);
        result_lo_dword = func_0x00029ada(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
        exponent_scale_pwr = exponent_scale_pwr - char_code;
        digit_val = char_code_u;
        exp_lookup_ptr = exp_table_ptr;
      }
      char_code = char_code >> 1;
      p_pow10_pos_table = p_pow10_pos_table + 8;
      exp_scale_idx = exp_scale_idx + 1;
    }
    p_pow10_neg_table = exp_scale_idx * 8 + -0x35f0;
    while( true ) {
      result_exp_word = (int)(result_lo_dword >> 0x10);
      result_sign_word = (uint)result_lo_dword;
      carry_flag = exponent_scale_pwr == 0;
      is_hex_format = (POPCOUNT(exponent_scale_pwr & 0xff) & 1U) == 0;
      if (-1 < (int)exponent_scale_pwr) break;
      while( true ) {
        result_exp_word = (int)(result_lo_dword >> 0x10);
        result_sign_word = (uint)result_lo_dword;
        if (-char_code < (int)exponent_scale_pwr) break;
        char_code_u = *(uint *)(p_pow10_neg_table + 2);
        exp_table_ptr = (char *)*(undefined2 *)(p_pow10_neg_table + 4);
        result_lo_dword = func_0x00029ada(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
        if ((((result_lo_dword & 0x7fff) == 0 && exp_table_ptr == (char *)0x0) && char_code_u == 0) &&
            (int)(result_lo_dword >> 0x10) == 0) {
          *(undefined2 *)0xbe42 = 0x3eb;
        }
        exponent_scale_pwr = exponent_scale_pwr + char_code;
        digit_val = char_code_u;
        exp_lookup_ptr = exp_table_ptr;
      }
      char_code = char_code >> 1;
      p_pow10_neg_table = p_pow10_neg_table + 8;
    }
    func_0x000294ee(0x291d,result_exp_word,digit_val,exp_lookup_ptr,result_sign_word);
    if ((carry_flag) && (!is_hex_format)) {
      *(undefined2 *)0xbe42 = 0x3eb;
    }
  }
LAB_2ebb_058b:
  result_sign_word = (uint)result_lo_dword;
  if (p_endptr_out._2_2_ != 0 || (undefined2 *)p_endptr_out != (undefined2 *)0x0) {
    if (!has_valid_digits) {
      p_str_curr = p_str_start;
    }
    ((undefined2 *)p_endptr_out)[1] = p_str_curr._2_2_;
    *p_endptr_out = (char *)p_str_curr;
  }
  if (is_negative_sign) {
    result_sign_word = result_sign_word ^ 0x8000;
  }
  return result_sign_word;
}
