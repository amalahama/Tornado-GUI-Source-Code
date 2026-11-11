// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: bios_services.c
// Module Role: Standard C IEEE 754 Floating-Point & Transcendental Math Runtime (<math.h>)
// Segment: 2e86
// Total Functions: 10
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime / x87 FPU
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Computes the square root of a double-precision floating-point number.
 *
 * Implements the standard IEEE 754 square root operation (sqrt) using the x87 FPU
 * FSQRT instruction. Checks and propagates FPU exception flags (invalid operation,
 * denormal, precision) to the global CRT FPU status word.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The double-precision floating-point radicand (x >= 0.0).
 * @return undefined4 Packed low and high words of the double-precision square root result.
 */
undefined4 math_sqrt(undefined2 call_context, double x_val)
{
    undefined2 caller_ds;
    uint fpu_env_status;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82(SQRT(x_val), 0);
    result_hi_word = (undefined2)((qword)SQRT(x_val) >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Evaluates a polynomial using Horner's rule.
 *
 * Computes P(x) = c[n]*x^n + c[n-1]*x^(n-1) + ... + c[1]*x + c[0]
 * for a polynomial of degree n with coefficients stored as an array of doubles.
 * Uses Horner's synthetic division/multiplication recurrence:
 *   accum = c[n]
 *   accum = accum * x + c[i]  (for i = n-1 down to 0)
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The independent variable value x.
 * @param degree The polynomial degree n (number of terms is degree + 1).
 * @param coeffs_offset Offset in memory to the array of double-precision coefficients.
 * @param coeffs_segment Segment in memory of the coefficient array.
 * @return undefined4 Packed low and high words of the double-precision polynomial result.
 */
undefined4 math_poly(undefined2 call_context, double x_val, int degree, int coeffs_offset, undefined2 coeffs_segment)
{
    double poly_accum;
    double *p_coeff;
    undefined2 caller_ds;
    uint fpu_env_status;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    p_coeff = (double *)(degree * 8 + coeffs_offset);
    poly_accum = *p_coeff;
    for (; degree != 0; degree = degree - 1) {
        p_coeff = p_coeff - 1;
        poly_accum = poly_accum * x_val + *p_coeff;
    }
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82(poly_accum, 0);
    result_hi_word = (undefined2)((qword)poly_accum >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Rounds a double-precision floating-point number to the nearest integer.
 *
 * Implements round(x) / rint(x) using the x87 FPU FRNDINT instruction.
 * Rounding is performed according to the active FPU rounding control (RC) mode
 * set in the FPU control word (round to nearest, round down, round up, truncate).
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The double-precision floating-point number to round.
 * @return undefined4 Packed low and high words of the rounded double-precision result.
 */
undefined4 math_round(undefined2 call_context, double x_val)
{
    undefined2 caller_ds;
    uint fpu_env_status;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82(ROUND(x_val), 0);
    result_hi_word = (undefined2)((qword)ROUND(x_val) >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Computes the floating-point remainder of x / y.
 *
 * Implements fmod(x, y) = x - n * y, where n = trunc(x / y).
 * Uses the x87 FPU FPREM instruction in a loop until reduction is complete.
 * If the difference between the exponents of x and y is >= 64, FPREM computes
 * a partial remainder and sets condition code bit C2 (0x0400) in the FPU status
 * word; the loop continues executing FPREM until C2 is cleared.
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The double-precision dividend.
 * @param y_val The double-precision divisor.
 * @return undefined4 Packed low and high words of the remainder result.
 */
undefined4 math_fmod(undefined2 call_context, double x_val, double y_val)
{
    undefined2 caller_ds;
    uint fpu_env_status;
    longdouble remainder_val;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    remainder_val = (longdouble)x_val;
    do {
        remainder_val = remainder_val - (longdouble)(unkint10)(remainder_val / (longdouble)y_val) * (longdouble)y_val;
    } while ((fpu_env_status & 0x400) != 0);
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82((double)remainder_val, 0);
    result_hi_word = (undefined2)((qword)(double)remainder_val >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Computes the four-quadrant arc tangent of y / x.
 *
 * Implements atan2(y, x) using the x87 FPU FPATAN instruction.
 * On 8087/80287 coprocessors, FPATAN requires 0 <= ST(1) < ST(0).
 * If |y/x| >= 1, the identity atan(z) = pi/2 - atan(1/z) is applied using the
 * constant pi/4 (g_math_const_pi_over_4 at 0xc93c).
 * Full four-quadrant angle adjustment:
 *   - If x <= 0: angle = pi - angle
 *   - If y < 0:  angle = -angle
 *
 * @param call_context Caller CS/context passed on stack.
 * @param y_val The double-precision y coordinate.
 * @param x_val The double-precision x coordinate.
 * @return undefined4 Packed low and high words of the angle in radians [-pi, +pi].
 */
undefined4 math_atan2(undefined2 call_context, double y_val, double x_val)
{
    undefined2 caller_ds;
    longdouble abs_ratio;
    longdouble angle_rad;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    abs_ratio = ABS((longdouble)y_val / (longdouble)x_val);
    angle_rad = (longdouble)1;
    if (angle_rad < abs_ratio || angle_rad == abs_ratio) {
        if (angle_rad < abs_ratio) {
            angle_rad = (longdouble)fpatan(angle_rad, abs_ratio);
            angle_rad = (g_math_const_pi_over_4 + g_math_const_pi_over_4) - angle_rad;
        }
        else {
            angle_rad = g_math_const_pi_over_4;
        }
    }
    else {
        angle_rad = (longdouble)fpatan(abs_ratio, angle_rad);
    }
    if ((longdouble)x_val <= (longdouble)0) {
        angle_rad = (longdouble)3.141592653589793 - angle_rad;
    }
    if ((longdouble)y_val < (longdouble)0) {
        angle_rad = -angle_rad;
    }
    *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
    result_lo_word = SUB82((double)angle_rad, 0);
    result_hi_word = (undefined2)((qword)(double)angle_rad >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Computes arc sine (asin) or arc cosine (acos) with domain validation.
 *
 * Implements asin(x) or acos(x) using the FPATAN algorithm:
 *   - Domain check: requires |x| <= 1.0 (radicand 1 - x^2 >= 0).
 *     If |x| > 1.0, dispatches DOMAIN error via CRT error handler:
 *     - If is_acos_mode == 0: "asin: DOMAIN error" (g_str_asin_domain_error at 0xc909)
 *     - If is_acos_mode != 0: "acos: DOMAIN error" (g_str_acos_domain_error at 0xc904)
 *     Returns quiet NaN (0x7FF8).
 *   - For asin: computes atan2(x, sqrt(1 - x^2)).
 *   - For acos: computes atan2(sqrt(1 - x^2), x).
 *
 * @param call_context Caller CS/context passed on stack.
 * @param is_acos_mode Operation selector: 0 = asin(x), non-zero = acos(x).
 * @param x_w0 Low word (bits 0..15) of the 64-bit IEEE 754 double argument.
 * @param x_w1 Word 1 (bits 16..31) of the argument.
 * @param x_w2 Word 2 (bits 32..47) of the argument.
 * @param x_w3 High word (bits 48..63) containing sign and exponent.
 * @return undefined4 Packed low and high words of the result in radians, or NaN on error.
 */
undefined4 math_asin_acos(undefined2 call_context, int is_acos_mode, undefined2 x_w0, undefined2 x_w1,
                          undefined2 x_w2, undefined2 x_w3)
{
    bool is_negative;
    undefined2 caller_ds;
    longdouble x_val;
    longdouble denom_val;
    longdouble radicand_or_ratio;
    undefined2 err_type;
    undefined2 err_msg_offset;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    x_val = (longdouble)(double)CONCAT26(x_w3, CONCAT24(x_w2, CONCAT22(x_w1, x_w0)));
    is_negative = x_val < (longdouble)0;
    radicand_or_ratio = (longdouble)1 - x_val * x_val;
    if (radicand_or_ratio < (longdouble)0) {
        if (is_acos_mode == 0) {
            err_msg_offset = 0xc909; /* g_str_asin_domain_error */
        }
        else {
            err_msg_offset = 0xc904; /* g_str_acos_domain_error */
        }
        err_type = 1;
        exit_handlers_000e(0x2afc, &err_type);
        return 0x7ff8;
    }
    radicand_or_ratio = SQRT(radicand_or_ratio);
    denom_val = radicand_or_ratio;
    if (is_acos_mode != 0) {
        is_negative = radicand_or_ratio < (longdouble)0;
        denom_val = x_val;
        x_val = radicand_or_ratio;
    }
    radicand_or_ratio = ABS(x_val / denom_val);
    x_val = (longdouble)1;
    if (x_val < radicand_or_ratio || x_val == radicand_or_ratio) {
        if (x_val < radicand_or_ratio) {
            x_val = (longdouble)fpatan(x_val, radicand_or_ratio);
            x_val = (g_math_const_pi_over_4 + g_math_const_pi_over_4) - x_val;
        }
        else {
            x_val = g_math_const_pi_over_4;
        }
    }
    else {
        x_val = (longdouble)fpatan(radicand_or_ratio, x_val);
    }
    if (denom_val <= (longdouble)0) {
        x_val = (longdouble)3.141592653589793 - x_val;
    }
    if (is_negative) {
        x_val = -x_val;
    }
    *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
    result_lo_word = SUB82((double)x_val, 0);
    result_hi_word = (undefined2)((qword)(double)x_val >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Unified trigonometric function evaluator for sin, cos, and tan.
 *
 * Computes sin(x), cos(x), or tan(x) with dual-path execution depending on the
 * detected FPU generation (checked via g_fpu_present_flag at 0xc8fa):
 *   - On 8087 / 80287 (fpu_flag < 3):
 *     Hardware lacks FSIN/FCOS. Reduces argument modulo pi/4 (g_math_const_pi_over_4)
 *     using FPTAN to calculate tan = sin/cos. Derives sin and cos via the identities:
 *       sin(x) = tan(x) / sqrt(1 + tan(x)^2)
 *       cos(x) = 1 / sqrt(1 + tan(x)^2)
 *   - On 80387+ (fpu_flag >= 3):
 *     Uses dedicated hardware instructions FSIN (func_code=0), FCOS (func_code=1),
 *     or FPTAN (func_code=2) with periodic reduction modulo pi.
 *   - If argument is NaN, forwards to exception helper float_runtime_2846.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val Angle argument in radians.
 * @param func_code Trigonometric operation code:
 *                  - '\x00': sin(x)
 *                  - '\x01': cos(x)
 *                  - '\x02': tan(x)
 * @return undefined4 Packed low and high words of the double-precision trigonometric result.
 */
undefined4 math_trig(undefined2 call_context, double x_val, char func_code)
{
    byte quadrant_sign;
    uint trig_flags;
    int frame_bp;
    undefined2 caller_ds;
    bool reduction_needed;
    longdouble rad_val;
    longdouble trig_cos_term;
    undefined4 nan_result;
    
    if (g_fpu_present_flag < 3) {
        rad_val = (longdouble)x_val;
        trig_cos_term = (longdouble)0;
        quadrant_sign = (byte)(((uint)(rad_val < trig_cos_term) << 9) >> 8);
        if (NAN(rad_val)) {
code_r0x0002e9cf:
            nan_result = float_runtime_2846(0x2e86, 5, 0, SUB82(x_val, 0), (int)((qword)x_val >> 0x10),
                                            (char)((qword)x_val >> 0x20), (char)((qword)x_val >> 0x30),
                                            func_code, frame_bp + 1);
            return nan_result;
        }
        if ((rad_val == trig_cos_term) && (rad_val == trig_cos_term)) {
            if (func_code == '\x01') {
                rad_val = (longdouble)1;
            }
        }
        else {
            rad_val = ABS(rad_val) -
                      (longdouble)(unkint10)(ABS(rad_val) / g_math_const_pi_over_4) * g_math_const_pi_over_4;
            trig_flags = (uint)quadrant_sign;
            if (func_code == '\x02') {
                rad_val = (longdouble)fptan(rad_val);
                rad_val = rad_val / (longdouble)1;
            }
            else {
                if (func_code != '\0') {
                    trig_flags = 0x4000;
                }
                rad_val = (longdouble)fptan(rad_val);
                trig_cos_term = (longdouble)1;
                if (POPCOUNT((char)(trig_flags >> 8)) != '\0') {
                    trig_cos_term = rad_val;
                    rad_val = (longdouble)1;
                }
                rad_val = rad_val / SQRT(rad_val * rad_val + trig_cos_term * trig_cos_term);
                quadrant_sign = (byte)trig_flags;
            }
            if (POPCOUNT(quadrant_sign) != '\0') {
                rad_val = -rad_val;
            }
        }
    }
    else {
        rad_val = (longdouble)x_val;
        reduction_needed = rad_val != (longdouble)0;
        if (NAN(rad_val)) goto code_r0x0002e9cf;
        while (true) {
            if (func_code == '\0') {
                rad_val = (longdouble)fsin(rad_val);
            }
            else if (func_code == '\x02') {
                rad_val = (longdouble)fptan(rad_val);
            }
            else {
                rad_val = (longdouble)fcos(rad_val);
            }
            if (!reduction_needed) break;
            do {
                rad_val = rad_val - ROUND(rad_val / (longdouble)3.141592653589793) * (longdouble)3.141592653589793;
            } while (reduction_needed);
        }
    }
    *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
    return CONCAT22(SUB82((double)rad_val, 0), (int)((qword)(double)rad_val >> 0x30));
}

// -------------------------------------------------------------

/**
 * @brief Computes the logarithm of a double-precision value scaled by an FPU factor.
 *
 * Implements y * log2(x) using the x87 FPU FYL2X instruction.
 * When fpu_mult_st0 is 1.0, computes log2(x).
 * When fpu_mult_st0 is ln(2) (loaded via FLDLN2), computes ln(x).
 * When fpu_mult_st0 is log10(2) (loaded via FLDLG2), computes log10(x).
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The double-precision argument x (x > 0.0).
 * @return undefined4 Packed low and high words of the logarithmic result.
 */
undefined4 math_log(undefined2 call_context, double x_val)
{
    longdouble log2_val;
    undefined2 caller_ds;
    uint fpu_env_status;
    longdouble fpu_mult_st0;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    log2_val = (longdouble)log2((longdouble)x_val);
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82((double)(fpu_mult_st0 * log2_val), 0);
    result_hi_word = (undefined2)((qword)(double)(fpu_mult_st0 * log2_val) >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Computes the exponential function 2^(x * fpu_scale_st0).
 *
 * Implements exponential evaluation (exp/exp2) using the x87 FPU instructions
 * F2XM1 (2^z - 1 for -1 <= z <= 1) and FSCALE (multiply by 2^n).
 * Argument reduction:
 *   1. w = x * fpu_scale_st0
 *   2. int_part = round(w)
 *   3. frac_part = w - int_part
 *   4. temp = (1.0 + f2xm1(frac_part))
 *   5. If bit 9 (0x0200) of status word is set, scales by sqrt(2) (g_math_const_sqrt_2 at 0xc946)
 *   6. result = fscale(temp, int_part) = temp * 2^(int_part)
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x_val The exponent argument.
 * @return undefined4 Packed low and high words of the exponential result.
 */
undefined4 math_exp(undefined2 call_context, double x_val)
{
    undefined2 caller_ds;
    uint fpu_env_status;
    longdouble fpu_scale_st0;
    longdouble int_part;
    longdouble frac_part;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    int_part = ROUND((longdouble)x_val * fpu_scale_st0);
    frac_part = (longdouble)x_val * fpu_scale_st0 - int_part;
    frac_part = (longdouble)
                f2xm1(frac_part - (longdouble)(unkint10)(frac_part / (longdouble)g_math_const_one) *
                                  (longdouble)g_math_const_one);
    frac_part = (longdouble)1 + frac_part;
    if ((fpu_env_status & 0x200) != 0) {
        frac_part = g_math_const_sqrt_2 * frac_part;
    }
    int_part = (longdouble)fscale(frac_part, int_part);
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82((double)int_part, 0);
    result_hi_word = (undefined2)((qword)(double)int_part >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------

/**
 * @brief Computes the general power function base^exponent with optional negation.
 *
 * Implements pow(base, exp) computing 2^(exp * log2(base)) via x87 FPU:
 *   1. log_term = log2(base) using FYL2X
 *   2. w = exp * log_term
 *   3. int_part = round(w)
 *   4. frac_part = w - int_part
 *   5. power_accum = (1.0 + f2xm1(frac_part))
 *   6. If bit 9 (0x0200) set, scales by sqrt(2) (g_math_const_sqrt_2 at 0xc946)
 *   7. power_accum = fscale(power_accum, int_part)
 *   8. If negate_result_flag != 0, power_accum = -power_accum
 * Updates the global CRT FPU status word with sticky exception flags.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param base_val The double-precision base (base > 0.0).
 * @param exp_val The double-precision exponent.
 * @param negate_result_flag Non-zero if result should be negated (-base^exponent).
 * @return undefined4 Packed low and high words of the computed power result.
 */
undefined4 math_pow(undefined2 call_context, double base_val, double exp_val, char negate_result_flag)
{
    undefined2 caller_ds;
    uint fpu_env_status;
    longdouble int_part;
    longdouble power_accum;
    undefined2 result_lo_word;
    undefined2 result_hi_word;
    
    power_accum = (longdouble)log2((longdouble)base_val);
    int_part = ROUND((longdouble)exp_val * power_accum);
    power_accum = (longdouble)exp_val * power_accum - int_part;
    power_accum = (longdouble)
                  f2xm1(power_accum - (longdouble)(unkint10)(power_accum / (longdouble)g_math_const_one) *
                                      (longdouble)g_math_const_one);
    power_accum = (longdouble)1 + power_accum;
    if ((fpu_env_status & 0x200) != 0) {
        power_accum = g_math_const_sqrt_2 * power_accum;
    }
    power_accum = (longdouble)fscale(power_accum, int_part);
    if (negate_result_flag != '\0') {
        power_accum = -power_accum;
    }
    g_fpu_status_word = g_fpu_status_word | (fpu_env_status & 0x3f);
    result_lo_word = SUB82((double)power_accum, 0);
    result_hi_word = (undefined2)((qword)(double)power_accum >> 0x30);
    return CONCAT22(result_lo_word, result_hi_word);
}

// -------------------------------------------------------------
