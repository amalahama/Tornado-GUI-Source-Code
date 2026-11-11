// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: float_runtime.c
// Total Functions: 105
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Emulated 64-bit IEEE double addition via FPU stack
 *
 * Pops two 64-bit double operands from the emulated FPU register stack, computes their sum using fpu_soft_add_sub_double_core, and pushes the 64-bit IEEE-754 double result back onto the FPU stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:0000 (far)
 */
// Function: fpu_emu_add_double (float_runtime_0000 at 2afc:0000)

void fpu_emu_add_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  int stack_parent_bp;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_add_sub_double_core(fpu_res_buf,0,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double addition via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_add_double.
 * Pops two 64-bit double operands from the emulated FPU register stack, computes their sum using fpu_soft_add_sub_double_core, and pushes the 64-bit IEEE-754 double result back onto the FPU stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:0001 (near)
 */
// Function: fpu_emu_add_double_near (float_runtime_0001 at 2afc:0001)

void fpu_emu_add_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_add_sub_double_core(fpu_res_buf,0,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double addition
 *
 * Adds two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with addition mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Least significant word (bits 0..15) of double operand 1.
 * @param op1_w1 Word 1 (bits 16..31) of double operand 1.
 * @param op1_w2 Word 2 (bits 32..47) of double operand 1.
 * @param op1_w3 Most significant word (bits 48..63, sign/exp/mantissa) of double operand 1.
 *
 * @return 64-bit IEEE double precision sum packed as undefined4 (high/low dwords in DX:AX)
 *
 * Address: 2afc:0041 (far)
 */
// Function: fpu_soft_add_double (float_runtime_0041 at 2afc:0041)

undefined4
fpu_soft_add_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  int stack_parent_bp;
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_op_dest = (undefined2 *)fpu_soft_add_sub_double_core(fpu_res_buf,0,op1_w0,op1_w1,op1_w2,op1_w3);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double addition (near variant)
 *
 * Near-callable entry point for fpu_soft_add_double.
 * Adds two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with addition mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Least significant word (bits 0..15) of double operand 1.
 * @param op1_w1 Word 1 (bits 16..31) of double operand 1.
 * @param op1_w2 Word 2 (bits 32..47) of double operand 1.
 * @param op1_w3 Most significant word (bits 48..63, sign/exp/mantissa) of double operand 1.
 *
 * @return 64-bit IEEE double precision sum packed as undefined4 (high/low dwords in DX:AX)
 *
 * Address: 2afc:0042 (near)
 */
// Function: fpu_soft_add_double_near (float_runtime_0042 at 2afc:0042)

undefined4
fpu_soft_add_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  
  p_op_dest = (undefined2 *)fpu_soft_add_sub_double_core(fpu_res_buf,0,op1_w0,op1_w1,op1_w2,op1_w3);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double subtraction via FPU stack
 *
 * Pops two 64-bit double operands from the emulated FPU stack, computes their difference using fpu_soft_add_sub_double_core, and pushes the result back onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:0076 (far)
 */
// Function: fpu_emu_sub_double (float_runtime_0076 at 2afc:0076)

void fpu_emu_sub_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  int stack_parent_bp;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_add_sub_double_core(fpu_res_buf,1,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double subtraction via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_sub_double.
 * Pops two 64-bit double operands from the emulated FPU stack, computes their difference using fpu_soft_add_sub_double_core, and pushes the result back onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:0077 (near)
 */
// Function: fpu_emu_sub_double_near (float_runtime_0077 at 2afc:0077)

void fpu_emu_sub_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_add_sub_double_core(fpu_res_buf,1,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double subtraction
 *
 * Subtracts two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with subtraction mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Least significant word of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op1_w3 Most significant word of double operand 1.
 *
 * @return 64-bit IEEE double precision difference packed as undefined4 (DX:AX)
 *
 * Address: 2afc:00b8 (far)
 */
// Function: fpu_soft_sub_double (float_runtime_00b8 at 2afc:00b8)

undefined4
fpu_soft_sub_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  int stack_parent_bp;
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_op_dest = (undefined2 *)fpu_soft_add_sub_double_core(fpu_res_buf,1,op1_w0,op1_w1,op1_w2,op1_w3);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double subtraction (near variant)
 *
 * Near-callable entry point for fpu_soft_sub_double.
 * Subtracts two 64-bit IEEE-754 double precision floating-point numbers in software by calling fpu_soft_add_sub_double_core with subtraction mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Least significant word of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op1_w3 Most significant word of double operand 1.
 *
 * @return 64-bit IEEE double precision difference packed as undefined4 (DX:AX)
 *
 * Address: 2afc:00b9 (near)
 */
// Function: fpu_soft_sub_double_near (float_runtime_00b9 at 2afc:00b9)

undefined4
fpu_soft_sub_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  
  p_op_dest = (undefined2 *)fpu_soft_add_sub_double_core(fpu_res_buf,1,op1_w0,op1_w1,op1_w2,op1_w3);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core IEEE-754 64-bit double addition/subtraction engine
 *
 * Internal core implementation handling alignment, exponent difference calculation, mantissa addition or subtraction, post-normalization, rounding (round to nearest/even), underflow/overflow saturation, and NaN/infinity detection for 64-bit double operands.
 *
 * @param p_dest_double Pointer to destination 4-word buffer (8 bytes) receiving the double result.
 * @param is_subtract Operation selector: 0 for addition, non-zero for subtraction.
 * @param op1_w0 Word 0 of first double operand.
 * @param op1_w1 Word 1 of first double operand.
 * @param op1_w2 Word 2 of first double operand.
 * @param op1_w3 Word 3 (sign and exponent) of first double operand.
 *
 * @return Pointer to destination 4-word buffer containing normalized 64-bit IEEE double result
 *
 * Address: 2afc:00ee (near)
 */
// Function: fpu_soft_add_sub_double_core (float_runtime_00ee at 2afc:00ee)

undefined2 *
fpu_soft_add_sub_double_core(undefined2 *p_dest_double,int is_subtract,undefined2 op1_w0,undefined2 op1_w1,
                 undefined2 op1_w2,uint op1_w3)

{
  int status_val;
  undefined2 *p_op_aux;
  undefined2 reg_cx;
  undefined2 exp_val;
  undefined2 sign_bits;
  uint scaled_val;
  undefined2 temp_u6;
  undefined2 temp_u7;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool cond_flag8;
  undefined1 temp_u9;
  bool cond_flag10;
  undefined4 temp_u11;
  undefined4 temp_u12;
  undefined2 temp_u13;
  undefined2 stack_u28;
  undefined2 stack_u26;
  undefined2 stack_u24;
  uint stack_u22;
  undefined2 stack_u20;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  uint stack_u12;
  int stack_i10;
  
  status_val = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  scaled_val = status_val - 1;
  if (scaled_val < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    p_op_aux = (undefined2 *)(*(code *)*(undefined2 *)(scaled_val * 2 + -0x3bfa))();
    return p_op_aux;
  }
  cond_flag8 = false;
  cond_flag10 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (*(uint *)0xc8fa == 0) {
    stack_i10 = 1;
    stack_u26 = op1_w1;
    stack_u24 = op1_w2;
    temp_u11 = func_0x00029498(0x291d);
    stack_u28 = (undefined2)((ulong)temp_u11 >> 0x10);
    if ((!cond_flag8) || (cond_flag10)) {
      stack_u22 = op1_w3;
      stack_u24 = op1_w2;
      stack_u26 = op1_w1;
      stack_u28 = op1_w0;
    }
    else {
      stack_u22 = (uint)temp_u11 ^ 0x8000;
      if (is_subtract == 0) {
        stack_i10 = -1;
      }
    }
    temp_u11 = CONCAT22(stack_u28,stack_u22);
    temp_u9 = 0;
    if (is_subtract != 0) {
      exp_val = 0x5444;
      temp_u6 = 0x21fb;
      temp_u11 = func_0x00029760(0x291d,stack_u28,stack_u26,stack_u24,stack_u22);
      stack_u26 = exp_val;
      stack_u24 = temp_u6;
    }
    stack_u28 = (undefined2)((ulong)temp_u11 >> 0x10);
    stack_u22 = (uint)temp_u11;
    exp_val = 0x5444;
    temp_u6 = 0x21fb;
    func_0x000294ea(0x291d,stack_u28,stack_u26,stack_u24,stack_u22);
    if ((bool)temp_u9) {
      temp_u6 = 0x6dc9;
      temp_u7 = 0x5f30;
      temp_u11 = func_0x00029ada(0x291d,stack_u28,stack_u26,stack_u24,stack_u22);
      sign_bits = 0;
      exp_val = sign_bits;
      func_0x00029760(0x291d,(int)((ulong)temp_u11 >> 0x10),temp_u6,temp_u7,(int)temp_u11);
      scaled_val = func_0x00029ea7(0x291d);
      temp_u11 = func_0x00029e2a(0x291d);
      if ((scaled_val & 1) != 0) {
        stack_i10 = -stack_i10;
      }
      stack_u1e = sign_bits;
      stack_u1c = exp_val;
      if (is_subtract != 0) {
        stack_u1e = 0;
        stack_u1c = stack_u1e;
        temp_u11 = func_0x0002973b(0x291d,(int)((ulong)temp_u11 >> 0x10),sign_bits,exp_val,(int)temp_u11);
      }
      stack_u20 = (undefined2)((ulong)temp_u11 >> 0x10);
      stack_u1a = (undefined2)temp_u11;
      exp_val = *(undefined2 *)0xc3fa;
      temp_u6 = *(undefined2 *)0xc3f8;
      func_0x00029ada(0x291d,stack_u20,stack_u1e,stack_u1c,stack_u1a,op1_w0,op1_w1,op1_w2,
                      op1_w3 & 0x7fff);
      temp_u11 = func_0x0002973b(0x291d);
      stack_u14 = *(undefined2 *)0xc402;
      stack_u16 = *(undefined2 *)0xc400;
      func_0x00029ada(0x291d,stack_u20,stack_u1e,stack_u1c,stack_u1a,(int)((ulong)temp_u11 >> 0x10),
                      temp_u6,exp_val,(int)temp_u11);
      temp_u11 = func_0x0002973b(0x291d);
      exp_val = (undefined2)((ulong)temp_u11 >> 0x10);
      scaled_val = (uint)temp_u11;
      cond_flag8 = false;
      func_0x000294ea(0x291d,exp_val,stack_u16,stack_u14,scaled_val & 0x7fff);
      if (!cond_flag8) {
        temp_u6 = stack_u16;
        sign_bits = stack_u14;
        temp_u12 = func_0x00029ada(0x291d,exp_val,stack_u16,stack_u14,scaled_val);
        temp_u7 = temp_u6;
        temp_u13 = sign_bits;
        fpu_handle_math_exception(0x291d,(int)((ulong)temp_u12 >> 0x10),temp_u6,sign_bits,(int)temp_u12,7,0xc3b6);
        func_0x00029ada(0x2afc,(int)((ulong)temp_u12 >> 0x10),temp_u7,temp_u13,(int)temp_u12);
        func_0x00029ada(0x291d,exp_val,stack_u16,stack_u14,temp_u11,stack_u16,stack_u14,scaled_val);
        temp_u11 = func_0x00029760(0x291d);
        stack_u16 = temp_u6;
        stack_u14 = sign_bits;
      }
      stack_u18 = (undefined2)((ulong)temp_u11 >> 0x10);
      stack_u12 = (uint)temp_u11;
      if (stack_i10 < 0) {
        stack_u12 = stack_u12 ^ 0x8000;
      }
      temp_u11 = CONCAT22(stack_u18,stack_u12);
      cond_flag8 = false;
      exp_val = 0x1ad7;
      temp_u6 = 0xc583;
      func_0x000294ea(0x291d,stack_u28,stack_u26,stack_u24,stack_u22);
      if (!cond_flag8) {
        temp_u11 = fpu_raise_domain_error(0x291d,6,stack_u18,stack_u16,stack_u14,stack_u12,op1_w0,op1_w1,
                                  op1_w2,op1_w3,is_subtract);
        stack_u16 = exp_val;
        stack_u14 = temp_u6;
      }
      stack_u18 = (undefined2)((ulong)temp_u11 >> 0x10);
      stack_u12 = (uint)temp_u11;
      *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
      p_dest_double[3] = stack_u12;
      p_dest_double[2] = stack_u14;
      p_dest_double[1] = stack_u16;
      *p_dest_double = stack_u18;
    }
    else {
      temp_u11 = fpu_raise_domain_error(0x291d,5,0,0,0,0,op1_w0,op1_w1,op1_w2,op1_w3,is_subtract);
      p_dest_double[3] = (int)temp_u11;
      p_dest_double[2] = temp_u6;
      p_dest_double[1] = exp_val;
      *p_dest_double = (int)((ulong)temp_u11 >> 0x10);
    }
  }
  else {
    temp_u11 = bios_services_019c(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,is_subtract);
    p_dest_double[3] = (int)temp_u11;
    p_dest_double[2] = scaled_val;
    p_dest_double[1] = reg_cx;
    *p_dest_double = (int)((ulong)temp_u11 >> 0x10);
  }
  return p_dest_double;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double multiplication via FPU stack
 *
 * Pops two 64-bit double operands from the emulated FPU register stack, computes their product in software, and pushes the result back onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:051a (far)
 */
// Function: fpu_emu_mul_double (float_runtime_051a at 2afc:051a)

void fpu_emu_mul_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_mul_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double multiplication via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_mul_double.
 * Pops two 64-bit double operands from the emulated FPU register stack, computes their product in software, and pushes the result back onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:051b (near)
 */
// Function: fpu_emu_mul_double_near (float_runtime_051b at 2afc:051b)

void fpu_emu_mul_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_mul_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double multiplication
 *
 * Multiplies two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa cross-multiplication, exponent addition with bias 1023, and rounding.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op1_w3 Word 3 of double operand 1.
 *
 * @return Status / truncated word of double product
 *
 * Address: 2afc:0541 (far)
 */
// Function: fpu_soft_mul_double (float_runtime_0541 at 2afc:0541)

undefined2
fpu_soft_mul_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                uint op1_w3)

{
  int status_val;
  undefined2 mantissa_hi;
  uint exp_val;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  undefined2 temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  undefined2 data_seg;
  undefined1 temp_u10;
  bool cond_flag11;
  bool cond_flag12;
  undefined1 temp_u13;
  undefined4 temp_u14;
  undefined4 temp_u15;
  undefined2 stack_u3e;
  undefined2 stack_u3c;
  undefined2 stack_u3a;
  uint stack_u38;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  undefined2 stack_u12;
  uint stack_u10;
  undefined2 stack_u8;
  
  status_val = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  if (status_val - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    mantissa_hi = (*(code *)*(undefined2 *)((status_val - 1U) * 2 + -0x3ba2))();
    return mantissa_hi;
  }
  temp_u10 = false;
  temp_u13 = *(uint *)0xc8fa == 0;
  cond_flag11 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (!(bool)temp_u13) {
    mantissa_hi = bios_services_019c(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,2);
    return mantissa_hi;
  }
  stack_u38 = op1_w3;
  stack_u3a = op1_w2;
  stack_u3c = op1_w1;
  stack_u3e = op1_w0;
  mantissa_hi = op1_w1;
  temp_u7 = op1_w2;
  temp_u14 = func_0x00029498(0x291d);
  if (((bool)temp_u10) && (!cond_flag11)) {
    temp_u10 = 0;
    stack_u38 = (uint)temp_u14 ^ 0x8000;
    temp_u13 = (char)((ulong)temp_u14 >> 8) == -0x80;
    stack_u3e = (int)((ulong)temp_u14 >> 0x10);
    stack_u3c = mantissa_hi;
    stack_u3a = temp_u7;
  }
  func_0x000294ea(0x291d,stack_u3e,stack_u3c,stack_u3a,stack_u38);
  if (!(bool)temp_u10 && !(bool)temp_u13) {
    mantissa_hi = fpu_raise_domain_error(0x291d,5,0,0,0,0,op1_w0,op1_w1,op1_w2,op1_w3,2);
    return mantissa_hi;
  }
  mantissa_hi = 0x6dc9;
  temp_u7 = 0x5f30;
  temp_u14 = func_0x00029ada(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
  scaled_val = 0;
  sign_bits = scaled_val;
  func_0x00029760(0x291d,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u7,(int)temp_u14);
  exp_val = func_0x00029ea7(0x291d);
  temp_u14 = func_0x00029e2a(0x291d);
  temp_u8 = (undefined2)((ulong)temp_u14 >> 0x10);
  mantissa_hi = *(undefined2 *)0xc412;
  temp_u7 = *(undefined2 *)0xc410;
  func_0x00029ada(0x291d,temp_u8,scaled_val,sign_bits,(int)temp_u14,op1_w0,op1_w1,op1_w2,op1_w3);
  temp_u15 = func_0x0002973b(0x291d);
  stack_u1a = *(undefined2 *)0xc41a;
  stack_u1c = *(undefined2 *)0xc418;
  func_0x00029ada(0x291d,temp_u8,scaled_val,sign_bits,(int)temp_u14,(int)((ulong)temp_u15 >> 0x10),temp_u7,mantissa_hi,
                  (int)temp_u15);
  temp_u14 = func_0x0002973b(0x291d);
  mantissa_hi = (undefined2)((ulong)temp_u14 >> 0x10);
  cond_flag11 = false;
  cond_flag12 = (POPCOUNT((byte)((ulong)temp_u14 >> 8) & 0x7f) & 1U) == 0;
  temp_u7 = 0x291d;
  func_0x000294ea(0x291d,mantissa_hi,stack_u1c,stack_u1a,(uint)temp_u14 & 0x7fff);
  if ((!cond_flag11) || (cond_flag12)) {
    sign_bits = stack_u1c;
    scaled_val = stack_u1a;
    temp_u15 = func_0x00029ada(0x291d,mantissa_hi,stack_u1c,stack_u1a,(uint)temp_u14);
    temp_u6 = (undefined2)((ulong)temp_u15 >> 0x10);
    mantissa_hi = sign_bits;
    temp_u8 = scaled_val;
    temp_u14 = fpu_handle_math_exception(0x291d,temp_u6,sign_bits,scaled_val,(int)temp_u15,2,0xc41e);
    temp_u7 = sign_bits;
    temp_u9 = scaled_val;
    temp_u14 = func_0x00029ada(0x2afc,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u8,(int)temp_u14);
    mantissa_hi = stack_u1c;
    temp_u8 = stack_u1a;
    temp_u14 = func_0x00029ada(0x291d,(int)((ulong)temp_u14 >> 0x10),temp_u7,temp_u9,(int)temp_u14);
    temp_u14 = func_0x00029760(0x291d,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u8,(int)temp_u14);
    temp_u7 = 0x2afc;
    stack_u14 = stack_u1c;
    stack_u12 = stack_u1a;
    temp_u15 = fpu_handle_math_exception(0x291d,temp_u6,sign_bits,scaled_val,(int)temp_u15,4,0xc436);
  }
  else {
    stack_u14 = 0;
    stack_u12 = 0;
    temp_u15 = 0x3ff0;
  }
  stack_u16 = (undefined2)((ulong)temp_u15 >> 0x10);
  stack_u10 = (uint)temp_u15;
  stack_u1e = (undefined2)((ulong)temp_u14 >> 0x10);
  stack_u18 = (undefined2)temp_u14;
  if ((exp_val & 1) == 0) {
    stack_u8 = func_0x00029917(temp_u7,stack_u1e,stack_u1c,stack_u1a,stack_u18);
  }
  else {
    stack_u8 = func_0x00029917(temp_u7,stack_u16,stack_u14,stack_u12,stack_u10 ^ 0x8000);
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return stack_u8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double multiplication (near variant)
 *
 * Near-callable entry point for fpu_soft_mul_double.
 * Multiplies two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa cross-multiplication, exponent addition with bias 1023, and rounding.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op1_w3 Word 3 of double operand 1.
 *
 * @return Status / truncated word of double product
 *
 * Address: 2afc:0542 (near)
 */
// Function: fpu_soft_mul_double_near (float_runtime_0542 at 2afc:0542)

undefined2
fpu_soft_mul_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 uint op1_w3)

{
  int status_val;
  undefined2 mantissa_hi;
  uint exp_val;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  undefined2 temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  undefined2 data_seg;
  undefined1 temp_u10;
  bool cond_flag11;
  bool cond_flag12;
  undefined1 temp_u13;
  undefined4 temp_u14;
  undefined4 temp_u15;
  undefined2 stack_u3e;
  undefined2 stack_u3c;
  undefined2 stack_u3a;
  uint stack_u38;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  undefined2 stack_u12;
  uint stack_u10;
  undefined2 stack_u8;
  
  status_val = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  if (status_val - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    mantissa_hi = (*(code *)*(undefined2 *)((status_val - 1U) * 2 + -0x3ba2))();
    return mantissa_hi;
  }
  temp_u10 = false;
  temp_u13 = *(uint *)0xc8fa == 0;
  cond_flag11 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (!(bool)temp_u13) {
    mantissa_hi = bios_services_019c(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,2);
    return mantissa_hi;
  }
  stack_u38 = op1_w3;
  stack_u3a = op1_w2;
  stack_u3c = op1_w1;
  stack_u3e = op1_w0;
  mantissa_hi = op1_w1;
  temp_u7 = op1_w2;
  temp_u14 = func_0x00029498(0x291d);
  if (((bool)temp_u10) && (!cond_flag11)) {
    temp_u10 = 0;
    stack_u38 = (uint)temp_u14 ^ 0x8000;
    temp_u13 = (char)((ulong)temp_u14 >> 8) == -0x80;
    stack_u3e = (int)((ulong)temp_u14 >> 0x10);
    stack_u3c = mantissa_hi;
    stack_u3a = temp_u7;
  }
  func_0x000294ea(0x291d,stack_u3e,stack_u3c,stack_u3a,stack_u38);
  if (!(bool)temp_u10 && !(bool)temp_u13) {
    mantissa_hi = fpu_raise_domain_error(0x291d,5,0,0,0,0,op1_w0,op1_w1,op1_w2,op1_w3,2);
    return mantissa_hi;
  }
  mantissa_hi = 0x6dc9;
  temp_u7 = 0x5f30;
  temp_u14 = func_0x00029ada(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
  scaled_val = 0;
  sign_bits = scaled_val;
  func_0x00029760(0x291d,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u7,(int)temp_u14);
  exp_val = func_0x00029ea7(0x291d);
  temp_u14 = func_0x00029e2a(0x291d);
  temp_u8 = (undefined2)((ulong)temp_u14 >> 0x10);
  mantissa_hi = *(undefined2 *)0xc412;
  temp_u7 = *(undefined2 *)0xc410;
  func_0x00029ada(0x291d,temp_u8,scaled_val,sign_bits,(int)temp_u14,op1_w0,op1_w1,op1_w2,op1_w3);
  temp_u15 = func_0x0002973b(0x291d);
  stack_u1a = *(undefined2 *)0xc41a;
  stack_u1c = *(undefined2 *)0xc418;
  func_0x00029ada(0x291d,temp_u8,scaled_val,sign_bits,(int)temp_u14,(int)((ulong)temp_u15 >> 0x10),temp_u7,mantissa_hi,
                  (int)temp_u15);
  temp_u14 = func_0x0002973b(0x291d);
  mantissa_hi = (undefined2)((ulong)temp_u14 >> 0x10);
  cond_flag11 = false;
  cond_flag12 = (POPCOUNT((byte)((ulong)temp_u14 >> 8) & 0x7f) & 1U) == 0;
  temp_u7 = 0x291d;
  func_0x000294ea(0x291d,mantissa_hi,stack_u1c,stack_u1a,(uint)temp_u14 & 0x7fff);
  if ((!cond_flag11) || (cond_flag12)) {
    sign_bits = stack_u1c;
    scaled_val = stack_u1a;
    temp_u15 = func_0x00029ada(0x291d,mantissa_hi,stack_u1c,stack_u1a,(uint)temp_u14);
    temp_u6 = (undefined2)((ulong)temp_u15 >> 0x10);
    mantissa_hi = sign_bits;
    temp_u8 = scaled_val;
    temp_u14 = fpu_handle_math_exception(0x291d,temp_u6,sign_bits,scaled_val,(int)temp_u15,2,0xc41e);
    temp_u7 = sign_bits;
    temp_u9 = scaled_val;
    temp_u14 = func_0x00029ada(0x2afc,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u8,(int)temp_u14);
    mantissa_hi = stack_u1c;
    temp_u8 = stack_u1a;
    temp_u14 = func_0x00029ada(0x291d,(int)((ulong)temp_u14 >> 0x10),temp_u7,temp_u9,(int)temp_u14);
    temp_u14 = func_0x00029760(0x291d,(int)((ulong)temp_u14 >> 0x10),mantissa_hi,temp_u8,(int)temp_u14);
    temp_u7 = 0x2afc;
    stack_u14 = stack_u1c;
    stack_u12 = stack_u1a;
    temp_u15 = fpu_handle_math_exception(0x291d,temp_u6,sign_bits,scaled_val,(int)temp_u15,4,0xc436);
  }
  else {
    stack_u14 = 0;
    stack_u12 = 0;
    temp_u15 = 0x3ff0;
  }
  stack_u16 = (undefined2)((ulong)temp_u15 >> 0x10);
  stack_u10 = (uint)temp_u15;
  stack_u1e = (undefined2)((ulong)temp_u14 >> 0x10);
  stack_u18 = (undefined2)temp_u14;
  if ((exp_val & 1) == 0) {
    stack_u8 = func_0x00029917(temp_u7,stack_u1e,stack_u1c,stack_u1a,stack_u18);
  }
  else {
    stack_u8 = func_0x00029917(temp_u7,stack_u16,stack_u14,stack_u12,stack_u10 ^ 0x8000);
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return stack_u8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double division via FPU stack
 *
 * Pops divisor and dividend 64-bit doubles from emulated FPU stack, computes quotient, and pushes result onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:08a2 (far)
 */
// Function: fpu_emu_div_double (float_runtime_08a2 at 2afc:08a2)

void fpu_emu_div_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_div_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 64-bit IEEE double division via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_div_double.
 * Pops divisor and dividend 64-bit doubles from emulated FPU stack, computes quotient, and pushes result onto the stack.
 *
 * @return None (result stored on FPU stack)
 *
 * Address: 2afc:08a3 (near)
 */
// Function: fpu_emu_div_double_near (float_runtime_08a3 at 2afc:08a3)

void fpu_emu_div_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  fpu_soft_div_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double division
 *
 * Divides two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa long division, exponent subtraction with bias 1023, division-by-zero traps, and rounding.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double dividend.
 * @param op1_w1 Word 1 of double dividend.
 * @param op1_w2 Word 2 of double dividend.
 * @param op1_w3 Word 3 of double dividend.
 *
 * @return None (quotient returned in registers DX:AX / BX:CX)
 *
 * Address: 2afc:08c9 (far)
 */
// Function: fpu_soft_div_double (float_runtime_08c9 at 2afc:08c9)

void fpu_soft_div_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3)

{
  int status_val;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  undefined2 temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  int stack_parent_bp;
  undefined2 data_seg;
  bool cond_flag10;
  bool cond_flag11;
  undefined4 temp_u12;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  uint stack_u4;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  status_val = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  cond_flag10 = status_val - 1U < 3;
  cond_flag11 = (POPCOUNT(status_val - 4U & 0xff) & 1U) == 0;
  if (cond_flag10 || status_val - 4U == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002b8b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((status_val - 1U) * 2 + -0x3b06))();
    return;
  }
  exp_val = op1_w1;
  temp_u7 = op1_w2;
  temp_u12 = func_0x00029498(0x291d);
  if ((cond_flag10) && (!cond_flag11)) {
    fpu_raise_domain_error(0x291d,1,0,0,0,0x7ff8,(int)((ulong)temp_u12 >> 0x10),exp_val,temp_u7,(int)temp_u12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    bios_services_0000(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
    return;
  }
  temp_u12 = math_runtime_1716(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,&stack_u4);
  temp_u6 = (undefined2)((ulong)temp_u12 >> 0x10);
  mantissa_hi = (undefined2)temp_u12;
  sign_bits = 0x396d;
  temp_u8 = 0xe297;
  temp_u12 = func_0x00029ada(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi);
  scaled_val = 0x92;
  temp_u9 = 0xb535;
  temp_u12 = func_0x00029760(0x291d,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,(int)temp_u12);
  func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,
                  (int)temp_u12);
  temp_u12 = func_0x00029760(0x291d);
  sign_bits = scaled_val;
  temp_u8 = temp_u9;
  temp_u12 = math_runtime_1648(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12,0xfffe);
  func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,
                  (int)temp_u12);
  func_0x00029760(0x291d);
  sign_bits = scaled_val;
  temp_u8 = temp_u9;
  temp_u12 = func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,0xffff);
  temp_u12 = func_0x00029760(0x291d,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,(int)temp_u12);
  temp_u12 = math_runtime_1648(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12);
  stack_ua = scaled_val;
  stack_u8 = temp_u9;
  if ((stack_u4 & 1) != 0) {
    stack_u8 = *(undefined2 *)0xc4ee;
    stack_ua = *(undefined2 *)0xc4ec;
    temp_u12 = func_0x00029ada(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12);
  }
  stack_uc = (undefined2)((ulong)temp_u12 >> 0x10);
  stack_u6 = (undefined2)temp_u12;
  math_runtime_1648(0x291d,stack_uc,stack_ua,stack_u8,stack_u6,(int)(stack_u4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 64-bit IEEE double division (near variant)
 *
 * Near-callable entry point for fpu_soft_div_double.
 * Divides two 64-bit IEEE-754 double precision floating-point numbers in software, handling 53-bit mantissa long division, exponent subtraction with bias 1023, division-by-zero traps, and rounding.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double dividend.
 * @param op1_w1 Word 1 of double dividend.
 * @param op1_w2 Word 2 of double dividend.
 * @param op1_w3 Word 3 of double dividend.
 *
 * @return None (quotient returned in registers DX:AX / BX:CX)
 *
 * Address: 2afc:08ca (near)
 */
// Function: fpu_soft_div_double_near (float_runtime_08ca at 2afc:08ca)

void fpu_soft_div_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3)

{
  int status_val;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  undefined2 temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  undefined2 data_seg;
  bool cond_flag10;
  bool cond_flag11;
  undefined4 temp_u12;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  uint stack_u4;
  
  status_val = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  cond_flag10 = status_val - 1U < 3;
  cond_flag11 = (POPCOUNT(status_val - 4U & 0xff) & 1U) == 0;
  if (cond_flag10 || status_val - 4U == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002b8b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((status_val - 1U) * 2 + -0x3b06))();
    return;
  }
  exp_val = op1_w1;
  temp_u7 = op1_w2;
  temp_u12 = func_0x00029498(0x291d);
  if ((cond_flag10) && (!cond_flag11)) {
    fpu_raise_domain_error(0x291d,1,0,0,0,0x7ff8,(int)((ulong)temp_u12 >> 0x10),exp_val,temp_u7,(int)temp_u12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    bios_services_0000(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
    return;
  }
  temp_u12 = math_runtime_1716(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,&stack_u4);
  temp_u6 = (undefined2)((ulong)temp_u12 >> 0x10);
  mantissa_hi = (undefined2)temp_u12;
  sign_bits = 0x396d;
  temp_u8 = 0xe297;
  temp_u12 = func_0x00029ada(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi);
  scaled_val = 0x92;
  temp_u9 = 0xb535;
  temp_u12 = func_0x00029760(0x291d,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,(int)temp_u12);
  func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,
                  (int)temp_u12);
  temp_u12 = func_0x00029760(0x291d);
  sign_bits = scaled_val;
  temp_u8 = temp_u9;
  temp_u12 = math_runtime_1648(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12,0xfffe);
  func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,
                  (int)temp_u12);
  func_0x00029760(0x291d);
  sign_bits = scaled_val;
  temp_u8 = temp_u9;
  temp_u12 = func_0x00029917(0x291d,temp_u6,exp_val,temp_u7,mantissa_hi,0xffff);
  temp_u12 = func_0x00029760(0x291d,(int)((ulong)temp_u12 >> 0x10),sign_bits,temp_u8,(int)temp_u12);
  temp_u12 = math_runtime_1648(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12);
  stack_ua = scaled_val;
  stack_u8 = temp_u9;
  if ((stack_u4 & 1) != 0) {
    stack_u8 = *(undefined2 *)0xc4ee;
    stack_ua = *(undefined2 *)0xc4ec;
    temp_u12 = func_0x00029ada(0x291d,(int)((ulong)temp_u12 >> 0x10),scaled_val,temp_u9,(int)temp_u12);
  }
  stack_uc = (undefined2)((ulong)temp_u12 >> 0x10);
  stack_u6 = (undefined2)temp_u12;
  math_runtime_1648(0x291d,stack_uc,stack_ua,stack_u8,stack_u6,(int)(stack_u4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software double division with remainder extraction
 *
 * Divides 64-bit double operand by another double and computes remainder.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of dividend double.
 * @param op1_w1 Word 1 of dividend double.
 * @param op1_w2 Word 2 of dividend double.
 * @param op1_w3 Word 3 of dividend double.
 * @param op2_w0 Word 0 of divisor double.
 * @param op2_w1 Word 1 of divisor double.
 * @param op2_w2 Word 2 of divisor double.
 * @param op2_w3 Word 3 of divisor double.
 *
 * Address: 2afc:0b46 (far)
 */
// Function: fpu_soft_div_double_remainder (float_runtime_0b46 at 2afc:0b46)

void fpu_soft_div_double_remainder(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                     undefined2 op2_w3)

{
  int stack_parent_bp;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029ada(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,stack_parent_bp + 1);
  func_0x00029ada(0x291d,op2_w0,op2_w1,op2_w2,op2_w3,(int)((ulong)mantissa_lo >> 0x10),op1_w1,op1_w2
                  ,(int)mantissa_lo);
  mantissa_lo = func_0x00029760(0x291d);
  fpu_soft_div_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),op2_w1,op2_w2,(int)mantissa_lo);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software double division with remainder extraction (near variant)
 *
 * Near-callable entry point for fpu_soft_div_double_remainder.
 * Divides 64-bit double operand by another double and computes remainder.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of dividend double.
 * @param op1_w1 Word 1 of dividend double.
 * @param op1_w2 Word 2 of dividend double.
 * @param op1_w3 Word 3 of dividend double.
 * @param op2_w0 Word 0 of divisor double.
 * @param op2_w1 Word 1 of divisor double.
 * @param op2_w2 Word 2 of divisor double.
 * @param op2_w3 Word 3 of divisor double.
 *
 * Address: 2afc:0b47 (near)
 */
// Function: fpu_soft_div_double_remainder_near (float_runtime_0b47 at 2afc:0b47)

void fpu_soft_div_double_remainder_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                      undefined2 op2_w3)

{
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029ada(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  func_0x00029ada(0x291d,op2_w0,op2_w1,op2_w2,op2_w3,(int)((ulong)mantissa_lo >> 0x10),op1_w1,op1_w2
                  ,(int)mantissa_lo);
  mantissa_lo = func_0x00029760(0x291d);
  fpu_soft_div_double(0x291d,(int)((ulong)mantissa_lo >> 0x10),op2_w1,op2_w2,(int)mantissa_lo);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 32-bit single float addition via FPU stack
 *
 * Pops two 32-bit single precision floats from the emulated FPU stack, adds them using fpu_soft_add_sub_float_core, and pushes the sum back onto the stack.
 *
 * @return None (result on FPU stack)
 *
 * Address: 2afc:0b9c (far)
 */
// Function: fpu_emu_add_float (float_runtime_0b9c at 2afc:0b9c)

void fpu_emu_add_float(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  int stack_parent_bp;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  mantissa_lo = func_0x00029d11(0x2afc,0);
  fpu_soft_add_sub_float_core(fpu_res_buf,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 32-bit single float addition via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_add_float.
 * Pops two 32-bit single precision floats from the emulated FPU stack, adds them using fpu_soft_add_sub_float_core, and pushes the sum back onto the stack.
 *
 * @return None (result on FPU stack)
 *
 * Address: 2afc:0b9d (near)
 */
// Function: fpu_emu_add_float_near (float_runtime_0b9d at 2afc:0b9d)

void fpu_emu_add_float_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  
  mantissa_lo = func_0x00029d11(0x2afc,0);
  fpu_soft_add_sub_float_core(fpu_res_buf,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 32-bit single float addition
 *
 * Adds two 32-bit IEEE-754 single precision floating-point numbers in software.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Low word (bits 0..15) of single float operand 1.
 * @param op1_w1 High word (bits 16..31) of single float operand 1.
 * @param op2_w0 Low word of single float operand 2.
 * @param op2_w1 High word of single float operand 2.
 *
 * @return 32-bit IEEE single float sum packed as undefined4 (DX:AX)
 *
 * Address: 2afc:0bdd (far)
 */
// Function: fpu_soft_add_float (float_runtime_0bdd at 2afc:0bdd)

undefined4
fpu_soft_add_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  int stack_parent_bp;
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_op_dest = (undefined2 *)fpu_soft_add_sub_float_core(fpu_res_buf,op1_w0,op1_w1,op1_w2,op1_w3,0);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 32-bit single float addition (near variant)
 *
 * Near-callable entry point for fpu_soft_add_float.
 * Adds two 32-bit IEEE-754 single precision floating-point numbers in software.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Low word (bits 0..15) of single float operand 1.
 * @param op1_w1 High word (bits 16..31) of single float operand 1.
 * @param op2_w0 Low word of single float operand 2.
 * @param op2_w1 High word of single float operand 2.
 *
 * @return 32-bit IEEE single float sum packed as undefined4 (DX:AX)
 *
 * Address: 2afc:0bde (near)
 */
// Function: fpu_soft_add_float_near (float_runtime_0bde at 2afc:0bde)

undefined4
fpu_soft_add_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  
  p_op_dest = (undefined2 *)fpu_soft_add_sub_float_core(fpu_res_buf,op1_w0,op1_w1,op1_w2,op1_w3,0);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 32-bit single float subtraction via FPU stack
 *
 * Pops two 32-bit single precision floats from emulated FPU stack, subtracts them, and pushes difference back onto the stack.
 *
 * @return None (result on FPU stack)
 *
 * Address: 2afc:0c12 (far)
 */
// Function: fpu_emu_sub_float (float_runtime_0c12 at 2afc:0c12)

void fpu_emu_sub_float(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  int stack_parent_bp;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  mantissa_lo = func_0x00029d11(0x2afc,1);
  fpu_soft_add_sub_float_core(fpu_res_buf,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated 32-bit single float subtraction via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_sub_float.
 * Pops two 32-bit single precision floats from emulated FPU stack, subtracts them, and pushes difference back onto the stack.
 *
 * @return None (result on FPU stack)
 *
 * Address: 2afc:0c13 (near)
 */
// Function: fpu_emu_sub_float_near (float_runtime_0c13 at 2afc:0c13)

void fpu_emu_sub_float_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined1 fpu_res_buf [8];
  
  mantissa_lo = func_0x00029d11(0x2afc,1);
  fpu_soft_add_sub_float_core(fpu_res_buf,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 32-bit single float subtraction
 *
 * Subtracts two 32-bit IEEE-754 single precision floating-point numbers in software.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Low word of float operand 1.
 * @param op1_w1 High word of float operand 1.
 * @param op2_w0 Low word of float operand 2.
 * @param op2_w1 High word of float operand 2.
 *
 * @return 32-bit IEEE single float difference packed as undefined4 (DX:AX)
 *
 * Address: 2afc:0c54 (far)
 */
// Function: fpu_soft_sub_float (float_runtime_0c54 at 2afc:0c54)

undefined4
fpu_soft_sub_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  int stack_parent_bp;
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_op_dest = (undefined2 *)fpu_soft_add_sub_float_core(fpu_res_buf,op1_w0,op1_w1,op1_w2,op1_w3,1);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software 32-bit single float subtraction (near variant)
 *
 * Near-callable entry point for fpu_soft_sub_float.
 * Subtracts two 32-bit IEEE-754 single precision floating-point numbers in software.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Low word of float operand 1.
 * @param op1_w1 High word of float operand 1.
 * @param op2_w0 Low word of float operand 2.
 * @param op2_w1 High word of float operand 2.
 *
 * @return 32-bit IEEE single float difference packed as undefined4 (DX:AX)
 *
 * Address: 2afc:0c55 (near)
 */
// Function: fpu_soft_sub_float_near (float_runtime_0c55 at 2afc:0c55)

undefined4
fpu_soft_sub_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 *p_op_dest;
  undefined1 fpu_res_buf [8];
  
  p_op_dest = (undefined2 *)fpu_soft_add_sub_float_core(fpu_res_buf,op1_w0,op1_w1,op1_w2,op1_w3,1);
  return CONCAT22(*p_op_dest,((undefined2 *)p_op_dest)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core IEEE-754 32-bit single float addition/subtraction engine
 *
 * Internal core implementation handling alignment, exponent difference calculation, 24-bit mantissa addition/subtraction, normalization and rounding for single precision float operands.
 *
 * @param p_dest_float Pointer to destination 2-word buffer (4 bytes) receiving the float result.
 * @param is_subtract Operation selector: 0 for addition, non-zero for subtraction.
 * @param op1_w0 Word 0 of first single float operand.
 * @param op1_w1 Word 1 of first single float operand.
 * @param op1_w2 Word 2 (sign and exponent) of first single float operand.
 * @param op1_w3 Auxiliary shift word.
 *
 * @return Pointer to destination 2-word buffer containing normalized 32-bit IEEE float result
 *
 * Address: 2afc:0c8a (near)
 */
// Function: fpu_soft_add_sub_float_core (float_runtime_0c8a at 2afc:0c8a)

undefined2 *
fpu_soft_add_sub_float_core(undefined2 *p_dest_float,undefined2 is_subtract,undefined2 op1_w0,undefined2 op1_w1,
                 uint op1_w2,uint op1_w3)

{
  int status_val;
  undefined1 fpu_flags_ah;
  uint mantissa_hi;
  undefined2 reg_cx;
  undefined2 exp_val;
  undefined2 sign_bits;
  undefined2 extra_dx;
  undefined2 reg_bx;
  undefined2 scaled_val;
  undefined2 temp_u6;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool cond_flag7;
  undefined1 temp_u8;
  undefined1 temp_u9;
  bool cond_flag10;
  undefined4 temp_u11;
  undefined4 temp_u12;
  ulong temp_u13;
  undefined2 stack_u2e;
  undefined2 stack_u2c;
  undefined2 stack_u2a;
  uint stack_u28;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  undefined2 stack_u12;
  undefined2 stack_u10;
  uint stack_ue;
  
  status_val = math_runtime_0d8f(0x2afc,is_subtract,op1_w0,op1_w1,op1_w2);
  if (status_val == 4) {
LAB_2afc_0cc9:
    p_dest_float[3] = op1_w2;
    p_dest_float[2] = op1_w1;
    p_dest_float[1] = op1_w0;
    *p_dest_float = is_subtract;
    return p_dest_float;
  }
  if (status_val == 3) {
    op1_w2 = op1_w2 | 8;
LAB_2afc_0e0b:
    temp_u11 = fpu_get_control_word(0x291d,op1_w3,is_subtract,op1_w0,op1_w1,op1_w2);
    p_dest_float[3] = (int)temp_u11;
    p_dest_float[2] = reg_bx;
    p_dest_float[1] = reg_cx;
    *p_dest_float = (int)((ulong)temp_u11 >> 0x10);
    return p_dest_float;
  }
  cond_flag10 = status_val - 1U == 0;
  cond_flag7 = (POPCOUNT(status_val - 1U & 0xff) & 1U) == 0;
  if (cond_flag10) {
    if (op1_w3 == 0) goto LAB_2afc_0cc9;
LAB_2afc_0d1c:
    *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
    *p_dest_float = 0x2d18;
    p_dest_float[1] = 0x5444;
    p_dest_float[2] = 0x21fb;
    p_dest_float[3] = 0x3ff9;
    return p_dest_float;
  }
  sign_bits = 0;
  func_0x000294ee(0x291d,is_subtract,op1_w0,op1_w1,op1_w2);
  if ((cond_flag10) && (!cond_flag7)) {
    if (op1_w3 != 0) {
      *p_dest_float = sign_bits;
      p_dest_float[1] = sign_bits;
      p_dest_float[2] = sign_bits;
      p_dest_float[3] = sign_bits;
      return p_dest_float;
    }
    goto LAB_2afc_0d1c;
  }
  cond_flag10 = true;
  cond_flag7 = true;
  sign_bits = 0;
  scaled_val = 0;
  func_0x000294ee(0x291d,is_subtract,op1_w0,op1_w1,op1_w2);
  if ((cond_flag10) && (!cond_flag7)) {
    *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
    if (op1_w3 == 0) {
      sign_bits = CONCAT11(fpu_flags_ah,0xf9);
    }
    else {
      sign_bits = 0x4009;
    }
    p_dest_float[3] = sign_bits;
    p_dest_float[2] = 0x21fb;
    p_dest_float[1] = 0x5444;
    *p_dest_float = 0x2d18;
    return p_dest_float;
  }
  if (*(int *)0xc8fa != 0) {
    temp_u11 = bios_services_0123(0x291d,op1_w3,is_subtract,op1_w0,op1_w1,op1_w2);
    p_dest_float[3] = (int)temp_u11;
    p_dest_float[2] = scaled_val;
    p_dest_float[1] = sign_bits;
    *p_dest_float = (int)((ulong)temp_u11 >> 0x10);
    return p_dest_float;
  }
  cond_flag7 = false;
  stack_u28 = op1_w2 & 0x7fff;
  cond_flag10 = (op1_w2 & 0x7f00) == 0;
  temp_u8 = (POPCOUNT(op1_w2._1_1_ & 0x7f) & 1U) == 0;
  stack_u2a = op1_w1;
  stack_u2c = op1_w0;
  stack_u2e = is_subtract;
  func_0x000294ea(0x291d,is_subtract,op1_w0,op1_w1,stack_u28);
  if (cond_flag7 || cond_flag10) {
    stack_ue = op1_w3;
    func_0x000294ea(0x291d,is_subtract,op1_w0,op1_w1,stack_u28);
    if ((cond_flag7) && (!(bool)temp_u8)) {
      stack_u12 = op1_w1;
      stack_u14 = op1_w0;
      temp_u13 = CONCAT22(is_subtract,op1_w2) & 0xffff7fff;
      goto LAB_2afc_0fab;
    }
    temp_u11 = func_0x00029ada(0x291d,is_subtract,op1_w0,op1_w1,stack_u28);
    sign_bits = op1_w0;
    scaled_val = op1_w1;
    stack_u1c = op1_w0;
    stack_u1a = op1_w1;
  }
  else {
    reg_cx = 0;
    reg_bx = reg_cx;
    func_0x000294ea(0x291d,is_subtract,op1_w0,op1_w1,stack_u28);
    if (!cond_flag7 && !cond_flag10) goto LAB_2afc_0e0b;
    stack_ue = 1 - op1_w3;
    temp_u11 = func_0x0002973b(0x291d,extra_dx,reg_cx,reg_bx,0x3ff0,0xffff);
    temp_u11 = math_runtime_1648(0x291d,(int)((ulong)temp_u11 >> 0x10),op1_w0,op1_w1,(int)temp_u11);
    sign_bits = op1_w0;
    scaled_val = op1_w1;
    temp_u12 = fpu_soft_div_double(0x291d,(int)((ulong)temp_u11 >> 0x10),op1_w0,op1_w1,(int)temp_u11,1);
    temp_u12 = math_runtime_1648(0x2afc,(int)((ulong)temp_u12 >> 0x10),sign_bits,scaled_val,(int)temp_u12);
    stack_u2e = (undefined2)((ulong)temp_u12 >> 0x10);
    stack_u28 = (uint)temp_u12 ^ 0x8000;
    stack_u2c = sign_bits;
    stack_u2a = scaled_val;
    stack_u1c = op1_w0;
    stack_u1a = op1_w1;
  }
  stack_u1e = (undefined2)((ulong)temp_u11 >> 0x10);
  stack_u18 = (undefined2)temp_u11;
  temp_u11 = fpu_handle_math_exception(0x291d,stack_u1e,stack_u1c,stack_u1a,stack_u18,4,0xc50a);
  exp_val = stack_u1c;
  temp_u6 = stack_u1a;
  temp_u11 = func_0x00029ada(0x2afc,(int)((ulong)temp_u11 >> 0x10),sign_bits,scaled_val,(int)temp_u11);
  sign_bits = exp_val;
  scaled_val = temp_u6;
  fpu_handle_math_exception(0x291d,stack_u1e,stack_u1c,stack_u1a,stack_u18,5,0xc532);
  func_0x00029917(0x2afc,(int)((ulong)temp_u11 >> 0x10),sign_bits,scaled_val,(int)temp_u11);
  temp_u11 = func_0x00029ada(0x291d,stack_u2e,stack_u2c,stack_u2a,stack_u28);
  temp_u13 = func_0x00029760(0x291d,(int)((ulong)temp_u11 >> 0x10),exp_val,temp_u6,(int)temp_u11);
  stack_u14 = stack_u2c;
  stack_u12 = stack_u2a;
LAB_2afc_0fab:
  stack_u16 = (undefined2)(temp_u13 >> 0x10);
  stack_u10 = (undefined2)temp_u13;
  status_val = stack_ue * 8;
  temp_u8 = 0;
  temp_u9 = (POPCOUNT(op1_w3 & 0xff) & 1U) == 0;
  if (op1_w3 == 0) {
    sign_bits = *(undefined2 *)(status_val + -0x3a9c);
    scaled_val = *(undefined2 *)(status_val + -0x3a9a);
    temp_u11 = func_0x00029760(0x291d,stack_u16,stack_u14,stack_u12,stack_u10);
    stack_u14 = *(undefined2 *)(status_val + -0x3a9c);
    stack_u12 = *(undefined2 *)(status_val + -0x3a9a);
    temp_u13 = func_0x00029760(0x291d,(int)((ulong)temp_u11 >> 0x10),sign_bits,scaled_val,(int)temp_u11);
    func_0x00029498(0x291d);
    if (((bool)temp_u8) && (!(bool)temp_u9)) {
      temp_u13 = temp_u13 ^ 0x8000;
    }
  }
  else {
    cond_flag7 = (int)(stack_ue << 2) < 0;
    mantissa_hi = stack_ue * 8;
    cond_flag10 = (POPCOUNT(mantissa_hi & 0xff) & 1U) == 0;
    func_0x00029498(0x291d);
    if ((!cond_flag7) || (cond_flag10)) {
      status_val = stack_ue * 8;
      temp_u11 = func_0x0002973b(0x291d,*(undefined2 *)(status_val + -0x3a9e),
                               *(undefined2 *)(status_val + -0x3a9c),*(undefined2 *)(status_val + -0x3a9a),
                               *(undefined2 *)(status_val + -15000));
      sign_bits = *(undefined2 *)(status_val + -0x3a9c);
      scaled_val = *(undefined2 *)(status_val + -0x3a9a);
      temp_u13 = func_0x00029760(0x291d,(int)((ulong)temp_u11 >> 0x10),stack_u14,stack_u12,(int)temp_u11);
      stack_u14 = sign_bits;
      stack_u12 = scaled_val;
    }
    else {
      sign_bits = *(undefined2 *)(mantissa_hi + 0xc574);
      scaled_val = *(undefined2 *)(mantissa_hi + 0xc576);
      temp_u11 = func_0x00029760(0x291d,stack_u16,stack_u14,stack_u12,stack_u10);
      stack_u14 = *(undefined2 *)(mantissa_hi + 0xc574);
      stack_u12 = *(undefined2 *)(mantissa_hi + 0xc576);
      temp_u13 = func_0x00029760(0x291d,(int)((ulong)temp_u11 >> 0x10),sign_bits,scaled_val,(int)temp_u11);
    }
  }
  stack_u16 = (undefined2)(temp_u13 >> 0x10);
  stack_u10 = (undefined2)temp_u13;
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  p_dest_float[3] = stack_u10;
  p_dest_float[2] = stack_u12;
  p_dest_float[1] = stack_u14;
  *p_dest_float = stack_u16;
  return p_dest_float;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated comparison of double against 1.0 via FPU stack
 *
 * Compares top of emulated FPU stack against constant 1.0 (0x3ff0000000000000) and updates condition codes.
 *
 * Address: 2afc:1161 (far)
 */
// Function: fpu_emu_compare_double_one (float_runtime_1161 at 2afc:1161)

void fpu_emu_compare_double_one(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  fpu_soft_compare_double_core(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated comparison of double against 1.0 via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_compare_double_one.
 * Compares top of emulated FPU stack against constant 1.0 (0x3ff0000000000000) and updates condition codes.
 *
 * Address: 2afc:1162 (near)
 */
// Function: fpu_emu_compare_double_one_near (float_runtime_1162 at 2afc:1162)

void fpu_emu_compare_double_one_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  fpu_soft_compare_double_core(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software comparison of double operand against 1.0
 *
 * Compares 64-bit IEEE double operand against constant 1.0 and sets condition flags.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * Address: 2afc:1191 (far)
 */
// Function: fpu_soft_compare_double_one (float_runtime_1191 at 2afc:1191)

void fpu_soft_compare_double_one(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3)

{
  int stack_parent_bp;
  
  fpu_soft_compare_double_core(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,0,0,0,0x3ff0,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Software comparison of double operand against 1.0 (near variant)
 *
 * Near-callable entry point for fpu_soft_compare_double_one.
 * Compares 64-bit IEEE double operand against constant 1.0 and sets condition flags.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * Address: 2afc:1192 (near)
 */
// Function: fpu_soft_compare_double_one_near (float_runtime_1192 at 2afc:1192)

void fpu_soft_compare_double_one_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3)

{
  fpu_soft_compare_double_core(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,0,0,0,0x3ff0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated comparison of two doubles via FPU stack
 *
 * Pops two 64-bit double operands from emulated FPU stack and compares them, updating FPU status condition codes.
 *
 * Address: 2afc:11b5 (far)
 */
// Function: fpu_emu_compare_double (float_runtime_11b5 at 2afc:11b5)

void fpu_emu_compare_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  mantissa_lo = func_0x00029d11(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  fpu_soft_compare_double_core(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Emulated comparison of two doubles via FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_compare_double.
 * Pops two 64-bit double operands from emulated FPU stack and compares them, updating FPU status condition codes.
 *
 * Address: 2afc:11b6 (near)
 */
// Function: fpu_emu_compare_double_near (float_runtime_11b6 at 2afc:11b6)

void fpu_emu_compare_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc);
  mantissa_lo = func_0x00029d11(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  fpu_soft_compare_double_core(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core IEEE-754 64-bit double comparison routine
 *
 * Compares two 64-bit IEEE double operands, returning condition code flags corresponding to x87 status bits (C0, C2, C3).
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of first double operand.
 * @param op1_w1 Word 1 of first double operand.
 * @param op1_w2 Word 2 of first double operand.
 * @param op1_w3 Word 3 of first double operand.
 * @param op2_w0 Word 0 of second double operand.
 * @param op2_w1 Word 1 of second double operand.
 * @param op2_w2 Word 2 of second double operand.
 * @param op2_w3 Word 3 of second double operand.
 *
 * @return uint Condition code flags mask (0x00 for equal, 0x01 for less-than, 0x40 for greater-than, 0x45 for unordered)
 *
 * Address: 2afc:11eb (far)
 */
// Function: fpu_soft_compare_double_core (float_runtime_11eb at 2afc:11eb)

uint fpu_soft_compare_double_core(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     uint op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                     uint op2_w3)

{
  int status_val;
  int loop_idx;
  int temp_res;
  uint sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  uint temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  undefined2 temp_u10;
  undefined2 temp_u11;
  undefined2 temp_u12;
  undefined2 data_seg;
  undefined1 temp_u13;
  bool cond_flag14;
  undefined1 temp_u15;
  bool cond_flag16;
  undefined1 temp_u17;
  ulong temp_u18;
  undefined4 temp_u19;
  ulong temp_u20;
  undefined4 temp_u21;
  undefined2 stack_u26;
  undefined2 stack_u24;
  undefined2 stack_u22;
  uint stack_u20;
  int stack_i1c;
  undefined2 stack_u12;
  undefined2 stack_u10;
  undefined2 stack_ue;
  uint stack_uc;
  
  status_val = (uint)((op1_w3 & 0x8000) != 0) * 0x32;
  loop_idx = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  loop_idx = loop_idx * 5;
  temp_res = math_runtime_0d8f(0x291d,op2_w0,op2_w1,op2_w2,op2_w3);
  temp_u7 = status_val + loop_idx + temp_res + (uint)((op2_w3 & 0x8000) != 0) * 0x19;
  if (temp_u7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    temp_u7 = (*(code *)*(undefined2 *)(temp_u7 * 2 + -0x3a08))();
    return temp_u7;
  }
  if (*(int *)0xc8fa != 0) {
    temp_u7 = bios_services_00b7(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,op2_w0,op2_w1,op2_w2,op2_w3
                             );
    return temp_u7;
  }
  temp_u7 = command_line_000c(0x291d,0x3f);
  command_line_002b(0x2f1c,0x3f);
  temp_u18 = func_0x00029917(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  temp_u20 = temp_u18 & 0xffff7fff;
  temp_u11 = 0x2f1c;
  sign_bits = command_line_000c(0x291d,0x3f);
  *(uint *)0xbe44 = *(uint *)0xbe44 | temp_u7;
  temp_u13 = 0;
  temp_u15 = POPCOUNT(sign_bits & 8) == '\0';
  if ((sign_bits & 8) == 0) {
    temp_u13 = false;
    temp_u17 = (sign_bits & 0x10) == 0;
    temp_u15 = POPCOUNT(sign_bits & 0x10) == '\0';
    if ((bool)temp_u17) {
      stack_i1c = 0;
      status_val = stack_i1c;
      temp_u19 = func_0x000294ea(0x2f1c,(int)(temp_u18 >> 0x10),op2_w1,op2_w2,(uint)temp_u18 & 0x7fff);
      stack_u10 = op2_w1;
      stack_ue = op2_w2;
      if (!(bool)temp_u13 && !(bool)temp_u17) {
        temp_u20 = func_0x00029917(0x291d,(int)((ulong)temp_u19 >> 0x10),stack_i1c,status_val,(int)temp_u19);
        stack_i1c = 2;
        stack_u10 = op2_w1;
        stack_ue = op2_w2;
      }
      stack_u12 = (undefined2)(temp_u20 >> 0x10);
      stack_uc = (uint)temp_u20;
      func_0x000294ea(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
      if (!(bool)temp_u13 && !(bool)temp_u17) {
        temp_u12 = 0xd0b0;
        temp_u8 = 0x6cf5;
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        scaled_val = 0;
        temp_u11 = scaled_val;
        temp_u19 = func_0x0002973b(0x291d,(int)((ulong)temp_u19 >> 0x10),temp_u12,temp_u8,(int)temp_u19);
        temp_u8 = 0;
        temp_u12 = temp_u8;
        temp_u19 = func_0x0002973b(0x291d,(int)((ulong)temp_u19 >> 0x10),scaled_val,temp_u11,(int)temp_u19);
        temp_u11 = stack_u10;
        scaled_val = stack_ue;
        temp_u19 = func_0x00029760(0x291d,(int)((ulong)temp_u19 >> 0x10),temp_u8,temp_u12,(int)temp_u19);
        temp_u12 = 0xe858;
        temp_u8 = 0xb67a;
        func_0x00029760(0x291d,stack_u12,stack_u10,stack_ue,stack_uc,(int)((ulong)temp_u19 >> 0x10),
                        temp_u11,scaled_val,(int)temp_u19);
        temp_u20 = func_0x00029917(0x291d);
        stack_i1c = stack_i1c + 1;
        stack_u10 = temp_u12;
        stack_ue = temp_u8;
      }
      stack_u12 = (undefined2)(temp_u20 >> 0x10);
      stack_uc = (uint)temp_u20;
      cond_flag14 = false;
      cond_flag16 = (POPCOUNT((byte)(temp_u20 >> 8) & 0x7f) & 1U) == 0;
      func_0x000294ea(0x291d,stack_u12,stack_u10,stack_ue,stack_uc & 0x7fff);
      if ((!cond_flag14) || (cond_flag16)) {
        temp_u11 = stack_u10;
        temp_u8 = stack_ue;
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        temp_u6 = (undefined2)((ulong)temp_u19 >> 0x10);
        temp_u12 = temp_u11;
        temp_u9 = temp_u8;
        temp_u21 = fpu_handle_math_exception(0x291d,temp_u6,temp_u11,temp_u8,(int)temp_u19,3,0xc582);
        scaled_val = temp_u11;
        temp_u10 = temp_u8;
        temp_u21 = func_0x00029ada(0x2afc,(int)((ulong)temp_u21 >> 0x10),temp_u12,temp_u9,(int)temp_u21);
        temp_u12 = scaled_val;
        temp_u9 = temp_u10;
        fpu_handle_math_exception(0x291d,temp_u6,temp_u11,temp_u8,(int)temp_u19,4,0xc5a2);
        func_0x00029917(0x2afc,(int)((ulong)temp_u21 >> 0x10),temp_u12,temp_u9,(int)temp_u21);
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        temp_u20 = func_0x00029760(0x291d,(int)((ulong)temp_u19 >> 0x10),scaled_val,temp_u10,(int)temp_u19);
        stack_u24 = stack_u10;
        stack_u22 = stack_ue;
      }
      else {
        stack_u22 = stack_ue;
        stack_u24 = stack_u10;
      }
      stack_u26 = (undefined2)(temp_u20 >> 0x10);
      stack_u20 = (uint)temp_u20;
      if (1 < stack_i1c) {
        stack_u20 = stack_u20 ^ 0x8000;
      }
      temp_u13 = stack_i1c << 2 < 0;
      temp_u15 = (POPCOUNT(stack_i1c * 8 & 0xff) & 1U) == 0;
      temp_u11 = 0x291d;
      stack_u20 = func_0x00029760(0x291d,stack_u26,stack_u24,stack_u22,stack_u20);
    }
    else {
      stack_u20 = 0;
    }
    temp_u12 = 0x291d;
    func_0x00029498(temp_u11);
    if (((bool)temp_u13) && (!(bool)temp_u15)) {
      temp_u12 = 0x291d;
      stack_u20 = func_0x0002973b(0x291d,0x2d18,0x5444,0x21fb,0x4009);
    }
  }
  else {
    stack_u20 = 0x3ff9;
    temp_u12 = temp_u11;
  }
  func_0x00029498(temp_u12);
  if (((bool)temp_u13) && (!(bool)temp_u15)) {
    stack_u20 = stack_u20 ^ 0x8000;
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return stack_u20;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core IEEE-754 64-bit double comparison routine (near variant)
 *
 * Near-callable entry point for fpu_soft_compare_double_core.
 * Compares two 64-bit IEEE double operands, returning condition code flags corresponding to x87 status bits (C0, C2, C3).
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of first double operand.
 * @param op1_w1 Word 1 of first double operand.
 * @param op1_w2 Word 2 of first double operand.
 * @param op1_w3 Word 3 of first double operand.
 * @param op2_w0 Word 0 of second double operand.
 * @param op2_w1 Word 1 of second double operand.
 * @param op2_w2 Word 2 of second double operand.
 * @param op2_w3 Word 3 of second double operand.
 *
 * @return uint Condition code flags mask (0x00 for equal, 0x01 for less-than, 0x40 for greater-than, 0x45 for unordered)
 *
 * Address: 2afc:11ec (near)
 */
// Function: fpu_soft_compare_double_core_near (float_runtime_11ec at 2afc:11ec)

uint fpu_soft_compare_double_core_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      uint op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                      uint op2_w3)

{
  int status_val;
  int loop_idx;
  int temp_res;
  uint sign_bits;
  undefined2 scaled_val;
  undefined2 temp_u6;
  uint temp_u7;
  undefined2 temp_u8;
  undefined2 temp_u9;
  undefined2 temp_u10;
  undefined2 temp_u11;
  undefined2 temp_u12;
  undefined2 data_seg;
  undefined1 temp_u13;
  bool cond_flag14;
  undefined1 temp_u15;
  bool cond_flag16;
  undefined1 temp_u17;
  ulong temp_u18;
  undefined4 temp_u19;
  ulong temp_u20;
  undefined4 temp_u21;
  undefined2 stack_u26;
  undefined2 stack_u24;
  undefined2 stack_u22;
  uint stack_u20;
  int stack_i1c;
  undefined2 stack_u12;
  undefined2 stack_u10;
  undefined2 stack_ue;
  uint stack_uc;
  
  status_val = (uint)((op1_w3 & 0x8000) != 0) * 0x32;
  loop_idx = math_runtime_0d8f(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  loop_idx = loop_idx * 5;
  temp_res = math_runtime_0d8f(0x291d,op2_w0,op2_w1,op2_w2,op2_w3);
  temp_u7 = status_val + loop_idx + temp_res + (uint)((op2_w3 & 0x8000) != 0) * 0x19;
  if (temp_u7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    temp_u7 = (*(code *)*(undefined2 *)(temp_u7 * 2 + -0x3a08))();
    return temp_u7;
  }
  if (*(int *)0xc8fa != 0) {
    temp_u7 = bios_services_00b7(0x291d,op1_w0,op1_w1,op1_w2,op1_w3,op2_w0,op2_w1,op2_w2,op2_w3
                             );
    return temp_u7;
  }
  temp_u7 = command_line_000c(0x291d,0x3f);
  command_line_002b(0x2f1c,0x3f);
  temp_u18 = func_0x00029917(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  temp_u20 = temp_u18 & 0xffff7fff;
  temp_u11 = 0x2f1c;
  sign_bits = command_line_000c(0x291d,0x3f);
  *(uint *)0xbe44 = *(uint *)0xbe44 | temp_u7;
  temp_u13 = 0;
  temp_u15 = POPCOUNT(sign_bits & 8) == '\0';
  if ((sign_bits & 8) == 0) {
    temp_u13 = false;
    temp_u17 = (sign_bits & 0x10) == 0;
    temp_u15 = POPCOUNT(sign_bits & 0x10) == '\0';
    if ((bool)temp_u17) {
      stack_i1c = 0;
      status_val = stack_i1c;
      temp_u19 = func_0x000294ea(0x2f1c,(int)(temp_u18 >> 0x10),op2_w1,op2_w2,(uint)temp_u18 & 0x7fff);
      stack_u10 = op2_w1;
      stack_ue = op2_w2;
      if (!(bool)temp_u13 && !(bool)temp_u17) {
        temp_u20 = func_0x00029917(0x291d,(int)((ulong)temp_u19 >> 0x10),stack_i1c,status_val,(int)temp_u19);
        stack_i1c = 2;
        stack_u10 = op2_w1;
        stack_ue = op2_w2;
      }
      stack_u12 = (undefined2)(temp_u20 >> 0x10);
      stack_uc = (uint)temp_u20;
      func_0x000294ea(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
      if (!(bool)temp_u13 && !(bool)temp_u17) {
        temp_u12 = 0xd0b0;
        temp_u8 = 0x6cf5;
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        scaled_val = 0;
        temp_u11 = scaled_val;
        temp_u19 = func_0x0002973b(0x291d,(int)((ulong)temp_u19 >> 0x10),temp_u12,temp_u8,(int)temp_u19);
        temp_u8 = 0;
        temp_u12 = temp_u8;
        temp_u19 = func_0x0002973b(0x291d,(int)((ulong)temp_u19 >> 0x10),scaled_val,temp_u11,(int)temp_u19);
        temp_u11 = stack_u10;
        scaled_val = stack_ue;
        temp_u19 = func_0x00029760(0x291d,(int)((ulong)temp_u19 >> 0x10),temp_u8,temp_u12,(int)temp_u19);
        temp_u12 = 0xe858;
        temp_u8 = 0xb67a;
        func_0x00029760(0x291d,stack_u12,stack_u10,stack_ue,stack_uc,(int)((ulong)temp_u19 >> 0x10),
                        temp_u11,scaled_val,(int)temp_u19);
        temp_u20 = func_0x00029917(0x291d);
        stack_i1c = stack_i1c + 1;
        stack_u10 = temp_u12;
        stack_ue = temp_u8;
      }
      stack_u12 = (undefined2)(temp_u20 >> 0x10);
      stack_uc = (uint)temp_u20;
      cond_flag14 = false;
      cond_flag16 = (POPCOUNT((byte)(temp_u20 >> 8) & 0x7f) & 1U) == 0;
      func_0x000294ea(0x291d,stack_u12,stack_u10,stack_ue,stack_uc & 0x7fff);
      if ((!cond_flag14) || (cond_flag16)) {
        temp_u11 = stack_u10;
        temp_u8 = stack_ue;
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        temp_u6 = (undefined2)((ulong)temp_u19 >> 0x10);
        temp_u12 = temp_u11;
        temp_u9 = temp_u8;
        temp_u21 = fpu_handle_math_exception(0x291d,temp_u6,temp_u11,temp_u8,(int)temp_u19,3,0xc582);
        scaled_val = temp_u11;
        temp_u10 = temp_u8;
        temp_u21 = func_0x00029ada(0x2afc,(int)((ulong)temp_u21 >> 0x10),temp_u12,temp_u9,(int)temp_u21);
        temp_u12 = scaled_val;
        temp_u9 = temp_u10;
        fpu_handle_math_exception(0x291d,temp_u6,temp_u11,temp_u8,(int)temp_u19,4,0xc5a2);
        func_0x00029917(0x2afc,(int)((ulong)temp_u21 >> 0x10),temp_u12,temp_u9,(int)temp_u21);
        temp_u19 = func_0x00029ada(0x291d,stack_u12,stack_u10,stack_ue,stack_uc);
        temp_u20 = func_0x00029760(0x291d,(int)((ulong)temp_u19 >> 0x10),scaled_val,temp_u10,(int)temp_u19);
        stack_u24 = stack_u10;
        stack_u22 = stack_ue;
      }
      else {
        stack_u22 = stack_ue;
        stack_u24 = stack_u10;
      }
      stack_u26 = (undefined2)(temp_u20 >> 0x10);
      stack_u20 = (uint)temp_u20;
      if (1 < stack_i1c) {
        stack_u20 = stack_u20 ^ 0x8000;
      }
      temp_u13 = stack_i1c << 2 < 0;
      temp_u15 = (POPCOUNT(stack_i1c * 8 & 0xff) & 1U) == 0;
      temp_u11 = 0x291d;
      stack_u20 = func_0x00029760(0x291d,stack_u26,stack_u24,stack_u22,stack_u20);
    }
    else {
      stack_u20 = 0;
    }
    temp_u12 = 0x291d;
    func_0x00029498(temp_u11);
    if (((bool)temp_u13) && (!(bool)temp_u15)) {
      temp_u12 = 0x291d;
      stack_u20 = func_0x0002973b(0x291d,0x2d18,0x5444,0x21fb,0x4009);
    }
  }
  else {
    stack_u20 = 0x3ff9;
    temp_u12 = temp_u11;
  }
  func_0x00029498(temp_u12);
  if (((bool)temp_u13) && (!(bool)temp_u15)) {
    stack_u20 = stack_u20 ^ 0x8000;
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return stack_u20;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision floor function (floor)
 *
 * Computes the largest integer value not greater than the double operand, rounding towards minus infinity.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Truncated word of double result
 *
 * Address: 2afc:17d8 (far)
 */
// Function: fpu_soft_floor_double (float_runtime_17d8 at 2afc:17d8)

undefined2
fpu_soft_floor_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 reg_bx;
  undefined2 data_seg;
  undefined4 exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = func_0x0002e8c8(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
    return mantissa_lo;
  }
  mantissa_lo = command_line_009b(0x2afc);
  mantissa_hi = 0x800;
  command_line_00ba(0x2f1c,0x800);
  exp_val = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo,(int)((ulong)exp_val >> 0x10),mantissa_hi,reg_bx);
  return (int)exp_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision floor function (floor) (near variant)
 *
 * Near-callable entry point for fpu_soft_floor_double.
 * Computes the largest integer value not greater than the double operand, rounding towards minus infinity.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Truncated word of double result
 *
 * Address: 2afc:17d9 (near)
 */
// Function: fpu_soft_floor_double_near (float_runtime_17d9 at 2afc:17d9)

undefined2
fpu_soft_floor_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 reg_bx;
  undefined2 data_seg;
  undefined4 exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = func_0x0002e8c8(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
    return mantissa_lo;
  }
  mantissa_lo = command_line_009b(0x2afc);
  mantissa_hi = 0x800;
  command_line_00ba(0x2f1c,0x800);
  exp_val = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo,(int)((ulong)exp_val >> 0x10),mantissa_hi,reg_bx);
  return (int)exp_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision round towards minus infinity
 *
 * Rounds 64-bit double operand towards minus infinity by setting FPU control rounding mode to 0x800.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:184d (far)
 */
// Function: fpu_soft_round_down_double (float_runtime_184d at 2afc:184d)

undefined4 fpu_soft_round_down_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0x800);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision round towards minus infinity (near variant)
 *
 * Near-callable entry point for fpu_soft_round_down_double.
 * Rounds 64-bit double operand towards minus infinity by setting FPU control rounding mode to 0x800.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:184e (near)
 */
// Function: fpu_soft_round_down_double_near (float_runtime_184e at 2afc:184e)

undefined4 fpu_soft_round_down_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0x800);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision ceiling function (ceil)
 *
 * Computes the smallest integer value not less than the double operand, rounding towards plus infinity.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of ceiling result
 *
 * Address: 2afc:188f (far)
 */
// Function: fpu_soft_ceil_double (float_runtime_188f at 2afc:188f)

undefined2
fpu_soft_ceil_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 reg_bx;
  undefined2 data_seg;
  undefined4 exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = func_0x0002e8c4(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
    return mantissa_lo;
  }
  mantissa_lo = command_line_009b(0x2afc);
  mantissa_hi = 0x400;
  command_line_00ba(0x2f1c,0x400);
  exp_val = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo,(int)((ulong)exp_val >> 0x10),mantissa_hi,reg_bx);
  return (int)exp_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision ceiling function (ceil) (near variant)
 *
 * Near-callable entry point for fpu_soft_ceil_double.
 * Computes the smallest integer value not less than the double operand, rounding towards plus infinity.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of ceiling result
 *
 * Address: 2afc:1890 (near)
 */
// Function: fpu_soft_ceil_double_near (float_runtime_1890 at 2afc:1890)

undefined2
fpu_soft_ceil_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 reg_bx;
  undefined2 data_seg;
  undefined4 exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = func_0x0002e8c4(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
    return mantissa_lo;
  }
  mantissa_lo = command_line_009b(0x2afc);
  mantissa_hi = 0x400;
  command_line_00ba(0x2f1c,0x400);
  exp_val = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo,(int)((ulong)exp_val >> 0x10),mantissa_hi,reg_bx);
  return (int)exp_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision round towards plus infinity
 *
 * Rounds 64-bit double operand towards plus infinity by setting FPU control rounding mode to 0x400.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1904 (far)
 */
// Function: fpu_soft_round_up_double (float_runtime_1904 at 2afc:1904)

undefined4 fpu_soft_round_up_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0x400);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Double precision round towards plus infinity (near variant)
 *
 * Near-callable entry point for fpu_soft_round_up_double.
 * Rounds 64-bit double operand towards plus infinity by setting FPU control rounding mode to 0x400.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1905 (near)
 */
// Function: fpu_soft_round_up_double_near (float_runtime_1905 at 2afc:1905)

undefined4 fpu_soft_round_up_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0x400);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Test bitwise equality of two 64-bit doubles
 *
 * Compares sign, exponent, and mantissa words of two 64-bit doubles for exact binary equality.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of first double operand.
 * @param op1_w1 Word 1 of first double operand.
 * @param op1_w2 Word 2 of first double operand.
 * @param op1_w3 Word 3 of first double operand.
 *
 * @return int 1 if values are equal, 0 if different
 *
 * Address: 2afc:1946 (far)
 */
// Function: fpu_soft_test_double_equal (float_runtime_1946 at 2afc:1946)

ulong fpu_soft_test_double_equal(undefined2 caller_cs,uint op1_w0,uint op1_w1,uint op1_w2,uint op1_w3,
                      uint op2_w0,uint op2_w1,uint op2_w2,uint op2_w3)

{
  uint mantissa_lo;
  uint mantissa_hi;
  bool cond_flag3;
  
  mantissa_lo = op1_w3 & 7;
  mantissa_hi = op2_w3 & 7;
  if (mantissa_lo == mantissa_hi && op1_w2 == op2_w2) {
    cond_flag3 = op1_w1 < op2_w1;
    if (op1_w1 == op2_w1) {
      cond_flag3 = op1_w0 < op2_w0;
    }
    if (cond_flag3) goto LAB_2afc_1998;
  }
  else {
    cond_flag3 = mantissa_lo < mantissa_hi;
    if (mantissa_lo == mantissa_hi) {
      cond_flag3 = op1_w2 < op2_w2;
    }
    if (cond_flag3) {
LAB_2afc_1998:
      return CONCAT22(op2_w0,op2_w3) | 8;
    }
  }
  return CONCAT22(op1_w0,op1_w3) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Test bitwise equality of two 64-bit doubles (near variant)
 *
 * Near-callable entry point for fpu_soft_test_double_equal.
 * Compares sign, exponent, and mantissa words of two 64-bit doubles for exact binary equality.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of first double operand.
 * @param op1_w1 Word 1 of first double operand.
 * @param op1_w2 Word 2 of first double operand.
 * @param op1_w3 Word 3 of first double operand.
 *
 * @return int 1 if values are equal, 0 if different
 *
 * Address: 2afc:1947 (near)
 */
// Function: fpu_soft_test_double_equal_near (float_runtime_1947 at 2afc:1947)

ulong fpu_soft_test_double_equal_near(undefined2 caller_cs,uint op1_w0,uint op1_w1,uint op1_w2,uint op1_w3,
                       uint op2_w0,uint op2_w1,uint op2_w2,uint op2_w3)

{
  uint mantissa_lo;
  uint mantissa_hi;
  bool cond_flag3;
  
  mantissa_lo = op1_w3 & 7;
  mantissa_hi = op2_w3 & 7;
  if (mantissa_lo == mantissa_hi && op1_w2 == op2_w2) {
    cond_flag3 = op1_w1 < op2_w1;
    if (op1_w1 == op2_w1) {
      cond_flag3 = op1_w0 < op2_w0;
    }
    if (cond_flag3) goto LAB_2afc_1998;
  }
  else {
    cond_flag3 = mantissa_lo < mantissa_hi;
    if (mantissa_lo == mantissa_hi) {
      cond_flag3 = op1_w2 < op2_w2;
    }
    if (cond_flag3) {
LAB_2afc_1998:
      return CONCAT22(op2_w0,op2_w3) | 8;
    }
  }
  return CONCAT22(op1_w0,op1_w3) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pack condition code flags into double format
 *
 * Packs comparison condition flags into IEEE-754 double status word format.
 *
 * Address: 2afc:19a7 (far)
 */
// Function: fpu_soft_pack_double_status (float_runtime_19a7 at 2afc:19a7)

ulong fpu_soft_pack_double_status(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3)

{
  return CONCAT22(op1_w0,op1_w3) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pack condition code flags into double format (near variant)
 *
 * Near-callable entry point for fpu_soft_pack_double_status.
 * Packs comparison condition flags into IEEE-754 double status word format.
 *
 * Address: 2afc:19a8 (near)
 */
// Function: fpu_soft_pack_double_status_near (float_runtime_19a8 at 2afc:19a8)

ulong fpu_soft_pack_double_status_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                       undefined2 op1_w3)

{
  return CONCAT22(op1_w0,op1_w3) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Truncate double towards zero (trunc)
 *
 * Rounds 64-bit double operand towards zero (truncation mode), discarding fractional mantissa bits.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of truncated double
 *
 * Address: 2afc:19be (far)
 */
// Function: fpu_soft_trunc_double (float_runtime_19be at 2afc:19be)

undefined4
fpu_soft_trunc_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0);
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Truncate double towards zero (trunc) (near variant)
 *
 * Near-callable entry point for fpu_soft_trunc_double.
 * Rounds 64-bit double operand towards zero (truncation mode), discarding fractional mantissa bits.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of truncated double
 *
 * Address: 2afc:19bf (near)
 */
// Function: fpu_soft_trunc_double_near (float_runtime_19bf at 2afc:19bf)

undefined4
fpu_soft_trunc_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0);
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to nearest even integer
 *
 * Rounds 64-bit double operand to nearest even integer according to IEEE-754 default rounding mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1a0c (far)
 */
// Function: fpu_soft_round_nearest_double (float_runtime_1a0c at 2afc:1a0c)

undefined4 fpu_soft_round_nearest_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to nearest even integer (near variant)
 *
 * Near-callable entry point for fpu_soft_round_nearest_double.
 * Rounds 64-bit double operand to nearest even integer according to IEEE-754 default rounding mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1a0d (near)
 */
// Function: fpu_soft_round_nearest_double_near (float_runtime_1a0d at 2afc:1a0d)

undefined4 fpu_soft_round_nearest_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query FPU precision control flag
 *
 * Queries active FPU precision control setting (bit 5 of control word) and checks inexact exception status.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined2 Precision flag mask
 *
 * Address: 2afc:1a48 (far)
 */
// Function: fpu_get_precision_flag (float_runtime_1a48 at 2afc:1a48)

undefined4
fpu_get_precision_flag(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  int stack_parent_bp;
  uint mantissa_lo;
  undefined4 mantissa_hi;
  uint status_word_buf [5];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  command_line_016d(0x2afc,status_word_buf);
  mantissa_lo = status_word_buf[0] & 0x20;
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_016d(0x291d,status_word_buf);
  status_word_buf[0] = status_word_buf[0] & 0xffdf | mantissa_lo;
  command_line_01b4(0x2f1c,status_word_buf);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query FPU precision control flag (near variant)
 *
 * Near-callable entry point for fpu_get_precision_flag.
 * Queries active FPU precision control setting (bit 5 of control word) and checks inexact exception status.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined2 Precision flag mask
 *
 * Address: 2afc:1a49 (near)
 */
// Function: fpu_get_precision_flag_near (float_runtime_1a49 at 2afc:1a49)

undefined4
fpu_get_precision_flag_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  uint mantissa_lo;
  undefined4 mantissa_hi;
  uint status_word_buf [5];
  
  command_line_016d(0x2afc,status_word_buf);
  mantissa_lo = status_word_buf[0] & 0x20;
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_016d(0x291d,status_word_buf);
  status_word_buf[0] = status_word_buf[0] & 0xffdf | mantissa_lo;
  command_line_01b4(0x2f1c,status_word_buf);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query FPU rounding mode control flag
 *
 * Queries active FPU rounding mode setting (bits 10..11 of control word: nearest, down, up, chop).
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined2 Rounding mode mask
 *
 * Address: 2afc:1ab9 (far)
 */
// Function: fpu_get_rounding_flag (float_runtime_1ab9 at 2afc:1ab9)

undefined4 fpu_get_rounding_flag(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  int stack_parent_bp;
  uint mantissa_lo;
  undefined4 mantissa_hi;
  uint status_word_buf [5];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  command_line_016d(0x2afc,status_word_buf);
  mantissa_lo = status_word_buf[0] & 0x20;
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_016d(0x291d,status_word_buf);
  status_word_buf[0] = status_word_buf[0] & 0xffdf | mantissa_lo;
  command_line_01b4(0x2f1c,status_word_buf);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query FPU rounding mode control flag (near variant)
 *
 * Near-callable entry point for fpu_get_rounding_flag.
 * Queries active FPU rounding mode setting (bits 10..11 of control word: nearest, down, up, chop).
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined2 Rounding mode mask
 *
 * Address: 2afc:1aba (near)
 */
// Function: fpu_get_rounding_flag_near (float_runtime_1aba at 2afc:1aba)

undefined4 fpu_get_rounding_flag_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  uint mantissa_lo;
  undefined4 mantissa_hi;
  uint status_word_buf [5];
  
  command_line_016d(0x2afc,status_word_buf);
  mantissa_lo = status_word_buf[0] & 0x20;
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_016d(0x291d,status_word_buf);
  status_word_buf[0] = status_word_buf[0] & 0xffdf | mantissa_lo;
  command_line_01b4(0x2f1c,status_word_buf);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to integer using active rounding mode (rint)
 *
 * Rounds 64-bit double operand to integral value according to currently configured FPU rounding mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1b19 (far)
 */
// Function: fpu_soft_rint_double (float_runtime_1b19 at 2afc:1b19)

undefined4
fpu_soft_rint_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to integer using active rounding mode (rint) (near variant)
 *
 * Near-callable entry point for fpu_soft_rint_double.
 * Rounds 64-bit double operand to integral value according to currently configured FPU rounding mode.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Status word of rounded double
 *
 * Address: 2afc:1b1a (near)
 */
// Function: fpu_soft_rint_double_near (float_runtime_1b1a at 2afc:1b1a)

undefined4
fpu_soft_rint_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = math_runtime_180d(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to 32-bit signed integer
 *
 * Rounds 64-bit double operand to 32-bit signed long integer value, checking for overflow beyond [INT32_MIN, INT32_MAX].
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Low word of 32-bit integer result
 *
 * Address: 2afc:1b68 (far)
 */
// Function: fpu_soft_round_int_double (float_runtime_1b68 at 2afc:1b68)

undefined4 fpu_soft_round_int_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Round double to 32-bit signed integer (near variant)
 *
 * Near-callable entry point for fpu_soft_round_int_double.
 * Rounds 64-bit double operand to 32-bit signed long integer value, checking for overflow beyond [INT32_MIN, INT32_MAX].
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return undefined2 Low word of 32-bit integer result
 *
 * Address: 2afc:1b69 (near)
 */
// Function: fpu_soft_round_int_double_near (float_runtime_1b69 at 2afc:1b69)

undefined4 fpu_soft_round_int_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  undefined2 mantissa_lo;
  undefined4 mantissa_hi;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = math_runtime_1a90(0x2f1c,op1_w0,op1_w1);
  command_line_00ba(0x291d,mantissa_lo);
  return mantissa_hi;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 64-bit IEEE double to 32-bit signed integer
 *
 * Converts 64-bit double precision float to 32-bit signed long integer value with saturation on domain overflow.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return None (result returned in DX:AX)
 *
 * Address: 2afc:1ba5 (far)
 */
// Function: fpu_soft_double_to_int32 (float_runtime_1ba5 at 2afc:1ba5)

void fpu_soft_double_to_int32(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3)

{
  int stack_parent_bp;
  
  math_runtime_180d(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,stack_parent_bp + 1);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 64-bit IEEE double to 32-bit signed integer (near variant)
 *
 * Near-callable entry point for fpu_soft_double_to_int32.
 * Converts 64-bit double precision float to 32-bit signed long integer value with saturation on domain overflow.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return None (result returned in DX:AX)
 *
 * Address: 2afc:1ba6 (near)
 */
// Function: fpu_soft_double_to_int32_near (float_runtime_1ba6 at 2afc:1ba6)

void fpu_soft_double_to_int32_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3)

{
  math_runtime_180d(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 64-bit IEEE double to 16-bit signed integer
 *
 * Converts 64-bit double precision float to 16-bit signed short integer value with saturation on domain overflow.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return int 16-bit signed integer result
 *
 * Address: 2afc:1bc5 (far)
 */
// Function: fpu_soft_double_to_int16 (float_runtime_1bc5 at 2afc:1bc5)

undefined4
fpu_soft_double_to_int16(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined4 sign_bits;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = 0;
  exp_val = mantissa_hi;
  sign_bits = func_0x00029760(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  math_runtime_180d(0x291d,(int)((ulong)sign_bits >> 0x10),mantissa_hi,exp_val,(int)sign_bits);
  sign_bits = func_0x00029ea7(0x291d);
  command_line_00ba(0x291d,mantissa_lo);
  return sign_bits;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 64-bit IEEE double to 16-bit signed integer (near variant)
 *
 * Near-callable entry point for fpu_soft_double_to_int16.
 * Converts 64-bit double precision float to 16-bit signed short integer value with saturation on domain overflow.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return int 16-bit signed integer result
 *
 * Address: 2afc:1bc6 (near)
 */
// Function: fpu_soft_double_to_int16_near (float_runtime_1bc6 at 2afc:1bc6)

undefined4
fpu_soft_double_to_int16_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined4 sign_bits;
  
  mantissa_lo = command_line_009b(0x2afc);
  command_line_00ba(0x2f1c,0xc00);
  mantissa_hi = 0;
  exp_val = mantissa_hi;
  sign_bits = func_0x00029760(0x2f1c,op1_w0,op1_w1,op1_w2,op1_w3);
  math_runtime_180d(0x291d,(int)((ulong)sign_bits >> 0x10),mantissa_hi,exp_val,(int)sign_bits);
  sign_bits = func_0x00029ea7(0x291d);
  command_line_00ba(0x291d,mantissa_lo);
  return sign_bits;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Split 32-bit float into integer and fractional parts (modff)
 *
 * Decomposes 32-bit single float into integral and fractional components.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Low word of float operand.
 * @param op_w1 High word of float operand.
 * @param p_int_part Pointer to 2-word buffer receiving integral float part.
 *
 * @return None (fractional component returned in DX:AX, integral part stored via pointer)
 *
 * Address: 2afc:1c2f (far)
 */
// Function: fpu_soft_modf_float (float_runtime_1c2f at 2afc:1c2f)

void fpu_soft_modf_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 p_int_part,
                     undefined2 op1_w3)

{
  int stack_parent_bp;
  undefined1 modf_int_buf [2];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  fpu_soft_modf_float_core(0x2afc,op_w0,op_w1,p_int_part,op1_w3,modf_int_buf);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Split 32-bit float into integer and fractional parts (modff) (near variant)
 *
 * Near-callable entry point for fpu_soft_modf_float.
 * Decomposes 32-bit single float into integral and fractional components.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Low word of float operand.
 * @param op_w1 High word of float operand.
 * @param p_int_part Pointer to 2-word buffer receiving integral float part.
 *
 * @return None (fractional component returned in DX:AX, integral part stored via pointer)
 *
 * Address: 2afc:1c30 (near)
 */
// Function: fpu_soft_modf_float_near (float_runtime_1c30 at 2afc:1c30)

void fpu_soft_modf_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 p_int_part,
                      undefined2 op1_w3)

{
  undefined1 modf_int_buf [2];
  
  fpu_soft_modf_float_core(0x2afc,op_w0,op_w1,p_int_part,op1_w3,modf_int_buf);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Split 64-bit double into integer and fractional parts (modf)
 *
 * Decomposes 64-bit double float into integral and fractional components.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param p_int_part Pointer to 4-word buffer receiving integral double part.
 *
 * @return None (fractional component returned in DX:AX / BX:CX, integral part stored via pointer)
 *
 * Address: 2afc:1c54 (far)
 */
// Function: fpu_soft_modf_double (float_runtime_1c54 at 2afc:1c54)

void fpu_soft_modf_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3,undefined2 p_int_part,undefined2 op2_w1,undefined2 op2_w2,
                     undefined2 op2_w3)

{
  int stack_parent_bp;
  undefined1 modf_int_buf [2];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  fpu_soft_modf_double_core(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,p_int_part,op2_w1,op2_w2,op2_w3,modf_int_buf)
  ;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Split 64-bit double into integer and fractional parts (modf) (near variant)
 *
 * Near-callable entry point for fpu_soft_modf_double.
 * Decomposes 64-bit double float into integral and fractional components.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param p_int_part Pointer to 4-word buffer receiving integral double part.
 *
 * @return None (fractional component returned in DX:AX / BX:CX, integral part stored via pointer)
 *
 * Address: 2afc:1c55 (near)
 */
// Function: fpu_soft_modf_double_near (float_runtime_1c55 at 2afc:1c55)

void fpu_soft_modf_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3,undefined2 p_int_part,undefined2 op2_w1,undefined2 op2_w2,
                      undefined2 op2_w3)

{
  undefined1 modf_int_buf [2];
  
  fpu_soft_modf_double_core(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,p_int_part,op2_w1,op2_w2,op2_w3,modf_int_buf)
  ;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core 32-bit single float modff implementation
 *
 * Internal core routine performing decomposition of 32-bit single float into fractional and integral components.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param op_w3 Word 3 of float operand.
 * @param p_int_part Pointer to buffer receiving integral part.
 *
 * Address: 2afc:1c85 (far)
 */
// Function: fpu_soft_modf_float_core (float_runtime_1c85 at 2afc:1c85)

void fpu_soft_modf_float_core(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                     undefined2 op_w3,undefined2 *p_int_part)

{
  int status_val;
  int loop_idx;
  uint exp_val;
  undefined2 data_seg;
  
  *p_int_part = 0;
  status_val = math_runtime_1b6d(0x2afc,op_w2,op_w3);
  if (status_val == 4) {
    status_val = 3;
  }
  loop_idx = math_runtime_1b6d(0x291d,op_w0,op_w1);
  exp_val = status_val * 6 + loop_idx;
  if (0x23 < exp_val) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cc93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(exp_val * 2 + -0x3938))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core 32-bit single float modff implementation (near variant)
 *
 * Near-callable entry point for fpu_soft_modf_float_core.
 * Internal core routine performing decomposition of 32-bit single float into fractional and integral components.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param op_w3 Word 3 of float operand.
 * @param p_int_part Pointer to buffer receiving integral part.
 *
 * Address: 2afc:1c86 (near)
 */
// Function: fpu_soft_modf_float_core_near (float_runtime_1c86 at 2afc:1c86)

void fpu_soft_modf_float_core_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                      undefined2 op_w3,undefined2 *p_int_part)

{
  int status_val;
  int loop_idx;
  uint exp_val;
  undefined2 data_seg;
  
  *p_int_part = 0;
  status_val = math_runtime_1b6d(0x2afc,op_w2,op_w3);
  if (status_val == 4) {
    status_val = 3;
  }
  loop_idx = math_runtime_1b6d(0x291d,op_w0,op_w1);
  exp_val = status_val * 6 + loop_idx;
  if (0x23 < exp_val) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cc93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(exp_val * 2 + -0x3938))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core 64-bit double modf implementation
 *
 * Internal core routine performing decomposition of 64-bit double float into fractional and integral components.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param op2_w0 Auxiliary parameter 0.
 * @param op2_w1 Auxiliary parameter 1.
 * @param op2_w2 Auxiliary parameter 2.
 * @param p_int_part Pointer to buffer receiving integral double part.
 *
 * Address: 2afc:1f80 (far)
 */
// Function: fpu_soft_modf_double_core (float_runtime_1f80 at 2afc:1f80)

void fpu_soft_modf_double_core(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                     undefined2 p_int_part)

{
  int status_val;
  int loop_idx;
  uint exp_val;
  undefined2 data_seg;
  
  status_val = math_runtime_0da9(0x2afc,op2_w0,op2_w1,op2_w2,p_int_part);
  if (status_val == 4) {
    status_val = 3;
  }
  loop_idx = math_runtime_0da9(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
  exp_val = status_val * 6 + loop_idx;
  if (0x23 < exp_val) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(exp_val * 2 + -0x38f0))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core 64-bit double modf implementation (near variant)
 *
 * Near-callable entry point for fpu_soft_modf_double_core.
 * Internal core routine performing decomposition of 64-bit double float into fractional and integral components.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param op2_w0 Auxiliary parameter 0.
 * @param op2_w1 Auxiliary parameter 1.
 * @param op2_w2 Auxiliary parameter 2.
 * @param p_int_part Pointer to buffer receiving integral double part.
 *
 * Address: 2afc:1f81 (near)
 */
// Function: fpu_soft_modf_double_core_near (float_runtime_1f81 at 2afc:1f81)

void fpu_soft_modf_double_core_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                      undefined2 p_int_part)

{
  int status_val;
  int loop_idx;
  uint exp_val;
  undefined2 data_seg;
  
  status_val = math_runtime_0da9(0x2afc,op2_w0,op2_w1,op2_w2,p_int_part);
  if (status_val == 4) {
    status_val = 3;
  }
  loop_idx = math_runtime_0da9(0x291d,op1_w0,op1_w1,op1_w2,op1_w3);
  exp_val = status_val * 6 + loop_idx;
  if (0x23 < exp_val) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(exp_val * 2 + -0x38f0))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Extract mantissa and exponent of double (frexp)
 *
 * Decomposes 64-bit double into normalized fraction in [0.5, 1.0) and integral power of 2 stored via p_exp_out.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param p_exp_out Pointer to integer receiving binary exponent.
 *
 * @return None (fractional component in DX:AX / BX:CX, exponent stored via pointer)
 *
 * Address: 2afc:2286 (far)
 */
// Function: fpu_soft_frexp_double (float_runtime_2286 at 2afc:2286)

void fpu_soft_frexp_double(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op1_w2,
                     uint op1_w3)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined2 mantissa_lo;
  undefined2 data_seg;
  undefined4 mantissa_hi;
  ulong exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_hi = func_0x00029d11(0x2afc);
    mantissa_hi = func_0x00029d11(0x291d,(int)((ulong)mantissa_hi >> 0x10),reg_cx,reg_bx,(int)mantissa_hi);
    bios_services_0095(0x291d,(int)((ulong)mantissa_hi >> 0x10),reg_cx,reg_bx,(int)mantissa_hi);
    func_0x00029d84(0x2e86);
    return;
  }
  mantissa_lo = 0x2afc;
  exp_val = fpu_soft_modf_float(0x2afc,op1_w0,op1_w1 & 0x7fff,op1_w2,op1_w3 & 0x7fff);
  if ((exp_val & 0x80000000) != 0) {
    mantissa_lo = 0x291d;
    exp_val = func_0x0002a336(0x2afc);
  }
  fpu_soft_copysign_float(mantissa_lo,exp_val,op1_w0,op1_w1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Extract mantissa and exponent of double (frexp) (near variant)
 *
 * Near-callable entry point for fpu_soft_frexp_double.
 * Decomposes 64-bit double into normalized fraction in [0.5, 1.0) and integral power of 2 stored via p_exp_out.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param p_exp_out Pointer to integer receiving binary exponent.
 *
 * @return None (fractional component in DX:AX / BX:CX, exponent stored via pointer)
 *
 * Address: 2afc:2287 (near)
 */
// Function: fpu_soft_frexp_double_near (float_runtime_2287 at 2afc:2287)

void fpu_soft_frexp_double_near(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op1_w2,
                      uint op1_w3)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined2 mantissa_lo;
  undefined2 data_seg;
  undefined4 mantissa_hi;
  ulong exp_val;
  
  if (*(int *)0xc8fa != 0) {
    mantissa_hi = func_0x00029d11(0x2afc);
    mantissa_hi = func_0x00029d11(0x291d,(int)((ulong)mantissa_hi >> 0x10),reg_cx,reg_bx,(int)mantissa_hi);
    bios_services_0095(0x291d,(int)((ulong)mantissa_hi >> 0x10),reg_cx,reg_bx,(int)mantissa_hi);
    func_0x00029d84(0x2e86);
    return;
  }
  mantissa_lo = 0x2afc;
  exp_val = fpu_soft_modf_float(0x2afc,op1_w0,op1_w1 & 0x7fff,op1_w2,op1_w3 & 0x7fff);
  if ((exp_val & 0x80000000) != 0) {
    mantissa_lo = 0x291d;
    exp_val = func_0x0002a336(0x2afc);
  }
  fpu_soft_copysign_float(mantissa_lo,exp_val,op1_w0,op1_w1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Extract mantissa and exponent of single float (frexpf)
 *
 * Decomposes 32-bit single float into normalized fraction in [0.5, 1.0) and integral power of 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param op_w3 Word 3 of float operand.
 * @param p_exp_out Pointer to integer receiving binary exponent.
 *
 * @return None (fractional component in DX:AX, exponent stored via pointer)
 *
 * Address: 2afc:232a (far)
 */
// Function: fpu_soft_frexp_float (float_runtime_232a at 2afc:232a)

void fpu_soft_frexp_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                     uint op_w3,undefined2 p_exp_out,undefined2 op2_w1,undefined2 op2_w2,
                     uint op2_w3)

{
  undefined2 mantissa_lo;
  undefined2 data_seg;
  ulong mantissa_hi;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  undefined2 stack_u4;
  
  if (*(int *)0xc8fa != 0) {
    bios_services_0095(0x2afc,op_w0,op_w1,op_w2,op_w3,p_exp_out,op2_w1,op2_w2,op2_w3);
    return;
  }
  mantissa_lo = 0x2afc;
  stack_u8 = op_w1;
  stack_u6 = op_w2;
  mantissa_hi = fpu_soft_modf_double(0x2afc,op_w0,op_w1,op_w2,op_w3 & 0x7fff,p_exp_out,op2_w1,op2_w2,
                           op2_w3 & 0x7fff);
  if ((mantissa_hi & 0x8000) != 0) {
    mantissa_lo = 0x291d;
    mantissa_hi = func_0x00029760(0x2afc,(int)(mantissa_hi >> 0x10),stack_u8,stack_u6,(int)mantissa_hi);
    stack_u8 = op2_w1;
    stack_u6 = op2_w2;
  }
  stack_ua = (undefined2)(mantissa_hi >> 0x10);
  stack_u4 = (undefined2)mantissa_hi;
  fpu_soft_copysign_double(mantissa_lo,stack_ua,stack_u8,stack_u6,stack_u4,op_w0,op_w1,op_w2,op_w3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Extract mantissa and exponent of single float (frexpf) (near variant)
 *
 * Near-callable entry point for fpu_soft_frexp_float.
 * Decomposes 32-bit single float into normalized fraction in [0.5, 1.0) and integral power of 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param op_w3 Word 3 of float operand.
 * @param p_exp_out Pointer to integer receiving binary exponent.
 *
 * @return None (fractional component in DX:AX, exponent stored via pointer)
 *
 * Address: 2afc:232b (near)
 */
// Function: fpu_soft_frexp_float_near (float_runtime_232b at 2afc:232b)

void fpu_soft_frexp_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                      uint op_w3,undefined2 p_exp_out,undefined2 op2_w1,undefined2 op2_w2,
                      uint op2_w3)

{
  undefined2 mantissa_lo;
  undefined2 data_seg;
  ulong mantissa_hi;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  undefined2 stack_u4;
  
  if (*(int *)0xc8fa != 0) {
    bios_services_0095(0x2afc,op_w0,op_w1,op_w2,op_w3,p_exp_out,op2_w1,op2_w2,op2_w3);
    return;
  }
  mantissa_lo = 0x2afc;
  stack_u8 = op_w1;
  stack_u6 = op_w2;
  mantissa_hi = fpu_soft_modf_double(0x2afc,op_w0,op_w1,op_w2,op_w3 & 0x7fff,p_exp_out,op2_w1,op2_w2,
                           op2_w3 & 0x7fff);
  if ((mantissa_hi & 0x8000) != 0) {
    mantissa_lo = 0x291d;
    mantissa_hi = func_0x00029760(0x2afc,(int)(mantissa_hi >> 0x10),stack_u8,stack_u6,(int)mantissa_hi);
    stack_u8 = op2_w1;
    stack_u6 = op2_w2;
  }
  stack_ua = (undefined2)(mantissa_hi >> 0x10);
  stack_u4 = (undefined2)mantissa_hi;
  fpu_soft_copysign_double(mantissa_lo,stack_ua,stack_u8,stack_u6,stack_u4,op_w0,op_w1,op_w2,op_w3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Multiply double by integral power of 2 (ldexp)
 *
 * Computes value = double operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param exp_scale Integer power of 2 exponent scaling factor.
 * @param p_dest_double Pointer to buffer receiving scaled double result.
 *
 * @return None (result stored in destination buffer)
 *
 * Address: 2afc:23f7 (far)
 */
// Function: fpu_soft_ldexp_double (float_runtime_23f7 at 2afc:23f7)

void fpu_soft_ldexp_double(undefined2 caller_cs,undefined2 op1_w0,uint exp_scale,undefined2 *p_dest_double)

{
  undefined2 reg_cx;
  undefined2 mantissa_lo;
  undefined2 extra_dx;
  undefined2 reg_bx;
  undefined2 *p_op_aux;
  undefined2 *p_op_third;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 data_seg;
  undefined1 temp_u6;
  undefined1 temp_u7;
  undefined4 temp_u8;
  
  temp_u8 = func_0x00029d11(0x2afc);
  p_op_aux = (undefined2 *)p_dest_double;
  sign_bits = (undefined2)((ulong)p_dest_double >> 0x10);
  p_op_third = p_op_aux;
  if (*(int *)0xc8fa == 0) {
    mantissa_lo = command_line_009b(0x291d);
    command_line_00ba(0x2f1c,0xc00);
    temp_u8 = fpu_get_rounding_flag(0x2f1c,op1_w0,exp_scale);
    p_op_aux[1] = (int)((ulong)temp_u8 >> 0x10);
    *p_dest_double = (int)temp_u8;
    scaled_val = 0x2f1c;
    command_line_00ba(0x2afc,mantissa_lo);
  }
  else {
    func_0x0002e8c0(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,reg_bx,(int)temp_u8);
    scaled_val = 0x291d;
    temp_u8 = func_0x00029d84(0x2e86);
    p_op_aux[1] = (int)((ulong)temp_u8 >> 0x10);
    *p_dest_double = (int)temp_u8;
  }
  temp_u8 = func_0x00029d11(scaled_val);
  temp_u7 = (exp_scale & 0x7f00) == 0;
  temp_u6 = (POPCOUNT((byte)(exp_scale >> 8) & 0x7f) & 1U) == 0;
  temp_u8 = func_0x00029d11(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,p_op_third,(int)temp_u8);
  mantissa_lo = 0;
  scaled_val = mantissa_lo;
  func_0x000294ee(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,p_op_third,(int)temp_u8);
  temp_u8 = CONCAT22(extra_dx,mantissa_lo);
  if ((!(bool)temp_u7) || ((bool)temp_u6)) {
    mantissa_lo = p_op_aux[1];
    scaled_val = *p_dest_double;
    func_0x0002a311(0x291d);
    temp_u8 = func_0x00029d11(0x291d);
  }
  fpu_soft_copysign_double(0x291d,(int)((ulong)temp_u8 >> 0x10),mantissa_lo,scaled_val,(int)temp_u8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Multiply double by integral power of 2 (ldexp) (near variant)
 *
 * Near-callable entry point for fpu_soft_ldexp_double.
 * Computes value = double operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param exp_scale Integer power of 2 exponent scaling factor.
 * @param p_dest_double Pointer to buffer receiving scaled double result.
 *
 * @return None (result stored in destination buffer)
 *
 * Address: 2afc:23f8 (near)
 */
// Function: fpu_soft_ldexp_double_near (float_runtime_23f8 at 2afc:23f8)

void fpu_soft_ldexp_double_near(undefined2 caller_cs,undefined2 op1_w0,uint exp_scale,undefined2 *p_dest_double)

{
  undefined2 reg_cx;
  undefined2 mantissa_lo;
  undefined2 extra_dx;
  undefined2 reg_bx;
  undefined2 *p_op_aux;
  undefined2 *p_op_third;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 data_seg;
  undefined1 temp_u6;
  undefined1 temp_u7;
  undefined4 temp_u8;
  
  temp_u8 = func_0x00029d11(0x2afc);
  p_op_aux = (undefined2 *)p_dest_double;
  sign_bits = (undefined2)((ulong)p_dest_double >> 0x10);
  p_op_third = p_op_aux;
  if (*(int *)0xc8fa == 0) {
    mantissa_lo = command_line_009b(0x291d);
    command_line_00ba(0x2f1c,0xc00);
    temp_u8 = fpu_get_rounding_flag(0x2f1c,op1_w0,exp_scale);
    p_op_aux[1] = (int)((ulong)temp_u8 >> 0x10);
    *p_dest_double = (int)temp_u8;
    scaled_val = 0x2f1c;
    command_line_00ba(0x2afc,mantissa_lo);
  }
  else {
    func_0x0002e8c0(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,reg_bx,(int)temp_u8);
    scaled_val = 0x291d;
    temp_u8 = func_0x00029d84(0x2e86);
    p_op_aux[1] = (int)((ulong)temp_u8 >> 0x10);
    *p_dest_double = (int)temp_u8;
  }
  temp_u8 = func_0x00029d11(scaled_val);
  temp_u7 = (exp_scale & 0x7f00) == 0;
  temp_u6 = (POPCOUNT((byte)(exp_scale >> 8) & 0x7f) & 1U) == 0;
  temp_u8 = func_0x00029d11(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,p_op_third,(int)temp_u8);
  mantissa_lo = 0;
  scaled_val = mantissa_lo;
  func_0x000294ee(0x291d,(int)((ulong)temp_u8 >> 0x10),reg_cx,p_op_third,(int)temp_u8);
  temp_u8 = CONCAT22(extra_dx,mantissa_lo);
  if ((!(bool)temp_u7) || ((bool)temp_u6)) {
    mantissa_lo = p_op_aux[1];
    scaled_val = *p_dest_double;
    func_0x0002a311(0x291d);
    temp_u8 = func_0x00029d11(0x291d);
  }
  fpu_soft_copysign_double(0x291d,(int)((ulong)temp_u8 >> 0x10),mantissa_lo,scaled_val,(int)temp_u8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Multiply single float by integral power of 2 (ldexpf)
 *
 * Computes value = single float operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param exp_scale Integer power of 2 exponent scaling factor.
 * @param p_dest_float Pointer to buffer receiving scaled float result.
 *
 * @return None (result stored in destination buffer)
 *
 * Address: 2afc:24c8 (far)
 */
// Function: fpu_soft_ldexp_float (float_runtime_24c8 at 2afc:24c8)

void fpu_soft_ldexp_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                     uint exp_scale,undefined2 *p_dest_float)

{
  undefined2 reg_cx;
  undefined2 mantissa_lo;
  undefined2 extra_dx;
  undefined2 reg_bx;
  undefined2 mantissa_hi;
  undefined2 *p_op_third;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 data_seg;
  bool cond_flag6;
  bool cond_flag7;
  undefined4 temp_u8;
  
  p_op_third = (undefined2 *)p_dest_float;
  sign_bits = (undefined2)((ulong)p_dest_float >> 0x10);
  if (*(int *)0xc8fa == 0) {
    mantissa_lo = command_line_009b(0x2afc);
    command_line_00ba(0x2f1c,0xc00);
    temp_u8 = fpu_get_precision_flag(0x2f1c,op_w0,op_w1,op_w2,exp_scale);
    p_op_third[3] = (int)temp_u8;
    p_op_third[2] = reg_bx;
    p_op_third[1] = reg_cx;
    *p_dest_float = (int)((ulong)temp_u8 >> 0x10);
    scaled_val = 0x2f1c;
    command_line_00ba(0x2afc,mantissa_lo);
  }
  else {
    scaled_val = 0x2e86;
    temp_u8 = func_0x0002e8c0(0x2afc,op_w0,op_w1,op_w2,exp_scale);
    p_op_third[3] = (int)temp_u8;
    p_op_third[2] = reg_bx;
    p_op_third[1] = reg_cx;
    *p_dest_float = (int)((ulong)temp_u8 >> 0x10);
  }
  cond_flag7 = (exp_scale & 0x7f00) == 0;
  cond_flag6 = (POPCOUNT((byte)(exp_scale >> 8) & 0x7f) & 1U) == 0;
  mantissa_lo = 0;
  mantissa_hi = mantissa_lo;
  func_0x000294ee(scaled_val,op_w0,op_w1,op_w2,exp_scale & 0x7fff,op_w0,op_w1,op_w2,exp_scale);
  temp_u8 = CONCAT22(extra_dx,mantissa_lo);
  if ((!cond_flag7) || (cond_flag6)) {
    mantissa_lo = p_op_third[1];
    mantissa_hi = p_op_third[2];
    temp_u8 = func_0x0002973b(0x291d,op_w0,op_w1,op_w2,exp_scale);
  }
  fpu_soft_copysign_double(0x291d,(int)((ulong)temp_u8 >> 0x10),mantissa_lo,mantissa_hi,(int)temp_u8);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Multiply single float by integral power of 2 (ldexpf) (near variant)
 *
 * Near-callable entry point for fpu_soft_ldexp_float.
 * Computes value = single float operand * 2^exp_scale, adjusting the IEEE-754 exponent field directly.
 *
 * @param caller_cs Calling code segment context.
 * @param op_w0 Word 0 of float operand.
 * @param op_w1 Word 1 of float operand.
 * @param op_w2 Word 2 of float operand.
 * @param exp_scale Integer power of 2 exponent scaling factor.
 * @param p_dest_float Pointer to buffer receiving scaled float result.
 *
 * @return None (result stored in destination buffer)
 *
 * Address: 2afc:24c9 (near)
 */
// Function: fpu_soft_ldexp_float_near (float_runtime_24c9 at 2afc:24c9)

void fpu_soft_ldexp_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2,
                      uint exp_scale,undefined2 *p_dest_float)

{
  undefined2 reg_cx;
  undefined2 mantissa_lo;
  undefined2 extra_dx;
  undefined2 reg_bx;
  undefined2 mantissa_hi;
  undefined2 *p_op_third;
  undefined2 sign_bits;
  undefined2 scaled_val;
  undefined2 data_seg;
  bool cond_flag6;
  bool cond_flag7;
  undefined4 temp_u8;
  
  p_op_third = (undefined2 *)p_dest_float;
  sign_bits = (undefined2)((ulong)p_dest_float >> 0x10);
  if (*(int *)0xc8fa == 0) {
    mantissa_lo = command_line_009b(0x2afc);
    command_line_00ba(0x2f1c,0xc00);
    temp_u8 = fpu_get_precision_flag(0x2f1c,op_w0,op_w1,op_w2,exp_scale);
    p_op_third[3] = (int)temp_u8;
    p_op_third[2] = reg_bx;
    p_op_third[1] = reg_cx;
    *p_dest_float = (int)((ulong)temp_u8 >> 0x10);
    scaled_val = 0x2f1c;
    command_line_00ba(0x2afc,mantissa_lo);
  }
  else {
    scaled_val = 0x2e86;
    temp_u8 = func_0x0002e8c0(0x2afc,op_w0,op_w1,op_w2,exp_scale);
    p_op_third[3] = (int)temp_u8;
    p_op_third[2] = reg_bx;
    p_op_third[1] = reg_cx;
    *p_dest_float = (int)((ulong)temp_u8 >> 0x10);
  }
  cond_flag7 = (exp_scale & 0x7f00) == 0;
  cond_flag6 = (POPCOUNT((byte)(exp_scale >> 8) & 0x7f) & 1U) == 0;
  mantissa_lo = 0;
  mantissa_hi = mantissa_lo;
  func_0x000294ee(scaled_val,op_w0,op_w1,op_w2,exp_scale & 0x7fff,op_w0,op_w1,op_w2,exp_scale);
  temp_u8 = CONCAT22(extra_dx,mantissa_lo);
  if ((!cond_flag7) || (cond_flag6)) {
    mantissa_lo = p_op_third[1];
    mantissa_hi = p_op_third[2];
    temp_u8 = func_0x0002973b(0x291d,op_w0,op_w1,op_w2,exp_scale);
  }
  fpu_soft_copysign_double(0x291d,(int)((ulong)temp_u8 >> 0x10),mantissa_lo,mantissa_hi,(int)temp_u8);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 32-bit signed integer to double on FPU stack
 *
 * Pushes 32-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.
 *
 * Address: 2afc:25a9 (far)
 */
// Function: fpu_emu_int32_to_double (float_runtime_25a9 at 2afc:25a9)

void fpu_emu_int32_to_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined2 stack_arg_lo;
  undefined2 stack_arg_hi;
  
  mantissa_lo = func_0x00029d11(0x2afc,stack_arg_lo,stack_arg_hi);
  math_runtime_1716(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 32-bit signed integer to double on FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_int32_to_double.
 * Pushes 32-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.
 *
 * Address: 2afc:25aa (near)
 */
// Function: fpu_emu_int32_to_double_near (float_runtime_25aa at 2afc:25aa)

void fpu_emu_int32_to_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined2 stack_arg_lo;
  undefined2 stack_arg_hi;
  
  mantissa_lo = func_0x00029d11(0x2afc,stack_arg_lo,stack_arg_hi);
  math_runtime_1716(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 16-bit signed integer to double on FPU stack
 *
 * Pushes 16-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.
 *
 * Address: 2afc:25d6 (far)
 */
// Function: fpu_emu_int16_to_double (float_runtime_25d6 at 2afc:25d6)

void fpu_emu_int16_to_double(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined2 stack_arg_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc,stack_arg_lo);
  math_runtime_1648(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 16-bit signed integer to double on FPU stack (near variant)
 *
 * Near-callable entry point for fpu_emu_int16_to_double.
 * Pushes 16-bit signed integer onto emulated FPU register stack converted to 64-bit IEEE double format.
 *
 * Address: 2afc:25d7 (near)
 */
// Function: fpu_emu_int16_to_double_near (float_runtime_25d7 at 2afc:25d7)

void fpu_emu_int16_to_double_near(void)

{
  undefined2 reg_cx;
  undefined2 reg_bx;
  undefined4 mantissa_lo;
  undefined2 stack_arg_lo;
  
  mantissa_lo = func_0x00029d11(0x2afc,stack_arg_lo);
  math_runtime_1648(0x291d,(int)((ulong)mantissa_lo >> 0x10),reg_cx,reg_bx,(int)mantissa_lo);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 32-bit unsigned integer to 64-bit double
 *
 * Converts 32-bit unsigned integer value into normalized 64-bit IEEE double precision floating-point number.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param uint_lo Low 16-bit word of unsigned 32-bit integer.
 * @param uint_hi High 16-bit word of unsigned 32-bit integer.
 *
 * Address: 2afc:2600 (far)
 */
// Function: fpu_soft_uint32_to_double (float_runtime_2600 at 2afc:2600)

void fpu_soft_uint32_to_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                     undefined2 op1_w3,int uint_lo,int uint_hi)

{
  uint mantissa_lo;
  int stack_parent_bp;
  bool cond_flag2;
  
  mantissa_lo = joystick_000e(0x2afc,uint_lo,stack_parent_bp + 1);
  cond_flag2 = (int)mantissa_lo >> 0xf < 0;
  if ((-1 < (int)mantissa_lo || cond_flag2) && ((cond_flag2 || (mantissa_lo < 0x8000)))) {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,uint_lo);
    return;
  }
  if ((uint_hi < 0) || ((uint_hi < 1 && (uint_lo == 0)))) {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,0x8000);
  }
  else {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 32-bit unsigned integer to 64-bit double (near variant)
 *
 * Near-callable entry point for fpu_soft_uint32_to_double.
 * Converts 32-bit unsigned integer value into normalized 64-bit IEEE double precision floating-point number.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 * @param uint_lo Low 16-bit word of unsigned 32-bit integer.
 * @param uint_hi High 16-bit word of unsigned 32-bit integer.
 *
 * Address: 2afc:2601 (near)
 */
// Function: fpu_soft_uint32_to_double_near (float_runtime_2601 at 2afc:2601)

void fpu_soft_uint32_to_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3,int uint_lo,int uint_hi)

{
  uint mantissa_lo;
  bool cond_flag2;
  
  mantissa_lo = joystick_000e(0x2afc,uint_lo);
  cond_flag2 = (int)mantissa_lo >> 0xf < 0;
  if ((-1 < (int)mantissa_lo || cond_flag2) && ((cond_flag2 || (mantissa_lo < 0x8000)))) {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,uint_lo);
    return;
  }
  if ((uint_hi < 0) || ((uint_hi < 1 && (uint_lo == 0)))) {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,0x8000);
  }
  else {
    math_runtime_1648(0x283e,op1_w0,op1_w1,op1_w2,op1_w3,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 16-bit unsigned integer to 64-bit double
 *
 * Converts 16-bit unsigned integer value into normalized 64-bit IEEE double precision float on FPU stack.
 *
 * Address: 2afc:2677 (far)
 */
// Function: fpu_soft_uint16_to_double (float_runtime_2677 at 2afc:2677)

void fpu_soft_uint16_to_double(void)

{
  uint mantissa_lo;
  undefined2 reg_cx;
  undefined2 reg_bx;
  bool cond_flag2;
  undefined4 exp_val;
  int stack_arg_lo;
  int stack_arg_hi;
  
  mantissa_lo = joystick_000e(0x2afc,stack_arg_lo);
  cond_flag2 = (int)mantissa_lo >> 0xf < 0;
  if ((-1 < (int)mantissa_lo || cond_flag2) && ((cond_flag2 || (mantissa_lo < 0x8000)))) {
    exp_val = func_0x00029d11(0x283e,stack_arg_lo);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
    return;
  }
  if ((stack_arg_hi < 0) || ((stack_arg_hi < 1 && (stack_arg_lo == 0)))) {
    exp_val = func_0x00029d11(0x283e,0x8000);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
  }
  else {
    exp_val = func_0x00029d11(0x283e,0x8000);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert 16-bit unsigned integer to 64-bit double (near variant)
 *
 * Near-callable entry point for fpu_soft_uint16_to_double.
 * Converts 16-bit unsigned integer value into normalized 64-bit IEEE double precision float on FPU stack.
 *
 * Address: 2afc:2678 (near)
 */
// Function: fpu_soft_uint16_to_double_near (float_runtime_2678 at 2afc:2678)

void fpu_soft_uint16_to_double_near(void)

{
  uint mantissa_lo;
  undefined2 reg_cx;
  undefined2 reg_bx;
  bool cond_flag2;
  undefined4 exp_val;
  int stack_arg_lo;
  int stack_arg_hi;
  
  mantissa_lo = joystick_000e(0x2afc,stack_arg_lo);
  cond_flag2 = (int)mantissa_lo >> 0xf < 0;
  if ((-1 < (int)mantissa_lo || cond_flag2) && ((cond_flag2 || (mantissa_lo < 0x8000)))) {
    exp_val = func_0x00029d11(0x283e,stack_arg_lo);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
    return;
  }
  if ((stack_arg_hi < 0) || ((stack_arg_hi < 1 && (stack_arg_lo == 0)))) {
    exp_val = func_0x00029d11(0x283e,0x8000);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
  }
  else {
    exp_val = func_0x00029d11(0x283e,0x8000);
    math_runtime_1648(0x291d,(int)((ulong)exp_val >> 0x10),reg_cx,reg_bx,(int)exp_val);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query active FPU control word (_control87)
 *
 * Returns the active x87 floating-point control word setting or updates it according to mask_mode.
 *
 * @param caller_cs Calling code segment context.
 * @param mask_mode Control mask mode selector.
 *
 * @return undefined4 Packed control word and previous status
 *
 * Address: 2afc:270c (far)
 */
// Function: fpu_get_control_word (float_runtime_270c at 2afc:270c)

undefined4 fpu_get_control_word(undefined2 caller_cs,int mask_mode)

{
  undefined2 stack_u20;
  undefined2 stack_u1e;
  
  if (mask_mode == 0) {
    stack_u1e = 0xc909;
  }
  else {
    stack_u1e = 0xc904;
  }
  stack_u20 = 1;
  exit_handlers_000e(0x2afc,&stack_u20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query active FPU control word (_control87) (near variant)
 *
 * Near-callable entry point for fpu_get_control_word.
 * Returns the active x87 floating-point control word setting or updates it according to mask_mode.
 *
 * @param caller_cs Calling code segment context.
 * @param mask_mode Control mask mode selector.
 *
 * @return undefined4 Packed control word and previous status
 *
 * Address: 2afc:270d (near)
 */
// Function: fpu_get_control_word_near (float_runtime_270d at 2afc:270d)

undefined4 fpu_get_control_word_near(undefined2 caller_cs,int mask_mode)

{
  undefined2 stack_u20;
  undefined2 stack_u1e;
  
  if (mask_mode == 0) {
    stack_u1e = 0xc909;
  }
  else {
    stack_u1e = 0xc904;
  }
  stack_u20 = 1;
  exit_handlers_000e(0x2afc,&stack_u20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch floating-point exception trap to _matherr
 *
 * Formats exception record and invokes user-defined or CRT default _matherr callback on floating-point domain errors.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of faulty operand.
 * @param op1_w1 Word 1 of faulty operand.
 * @param op1_w2 Word 2 of faulty operand.
 * @param op1_w3 Word 3 of faulty operand.
 * @param except_type Math exception type (DOMAIN=1, SING=2, OVERFLOW=3, UNDERFLOW=4, TLOSS=5, PLOSS=6).
 * @param err_str Error diagnostic message string pointer.
 *
 * @return undefined2 Exception recovery result code
 *
 * Address: 2afc:2778 (far)
 */
// Function: fpu_handle_math_exception (float_runtime_2778 at 2afc:2778)

undefined2
fpu_handle_math_exception(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3,int except_type,undefined4 err_str)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined2 data_seg;
  undefined4 sign_bits;
  undefined2 stack_ue;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  
  mantissa_lo = 0x2afc;
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = bios_services_0028(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,except_type,(int)err_str,
                              err_str._2_2_);
    return mantissa_lo;
  }
  stack_u8 = (int)err_str + except_type * 8;
  stack_ua = *(undefined2 *)(stack_u8 + 6);
  stack_ue = *(undefined2 *)(stack_u8 + 2);
  stack_uc = *(undefined2 *)(stack_u8 + 4);
  while( true ) {
    if (except_type == 0) break;
    sign_bits = func_0x00029ada(mantissa_lo,op1_w0,op1_w1,op1_w2,op1_w3);
    mantissa_hi = *(undefined2 *)(stack_u8 + -6);
    exp_val = *(undefined2 *)(stack_u8 + -4);
    mantissa_lo = 0x291d;
    stack_ua = func_0x00029760(0x291d,(int)((ulong)sign_bits >> 0x10),stack_ue,stack_uc,(int)sign_bits);
    except_type = except_type + -1;
    stack_ue = mantissa_hi;
    stack_uc = exp_val;
    stack_u8 = stack_u8 + -8;
  }
  return stack_ua;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch floating-point exception trap to _matherr (near variant)
 *
 * Near-callable entry point for fpu_handle_math_exception.
 * Formats exception record and invokes user-defined or CRT default _matherr callback on floating-point domain errors.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of faulty operand.
 * @param op1_w1 Word 1 of faulty operand.
 * @param op1_w2 Word 2 of faulty operand.
 * @param op1_w3 Word 3 of faulty operand.
 * @param except_type Math exception type (DOMAIN=1, SING=2, OVERFLOW=3, UNDERFLOW=4, TLOSS=5, PLOSS=6).
 * @param err_str Error diagnostic message string pointer.
 *
 * @return undefined2 Exception recovery result code
 *
 * Address: 2afc:2779 (near)
 */
// Function: fpu_handle_math_exception_near (float_runtime_2779 at 2afc:2779)

undefined2
fpu_handle_math_exception_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3,int except_type,undefined4 err_str)

{
  undefined2 mantissa_lo;
  undefined2 mantissa_hi;
  undefined2 exp_val;
  undefined2 data_seg;
  undefined4 sign_bits;
  undefined2 stack_ue;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  
  mantissa_lo = 0x2afc;
  if (*(int *)0xc8fa != 0) {
    mantissa_lo = bios_services_0028(0x2afc,op1_w0,op1_w1,op1_w2,op1_w3,except_type,(int)err_str,
                              err_str._2_2_);
    return mantissa_lo;
  }
  stack_u8 = (int)err_str + except_type * 8;
  stack_ua = *(undefined2 *)(stack_u8 + 6);
  stack_ue = *(undefined2 *)(stack_u8 + 2);
  stack_uc = *(undefined2 *)(stack_u8 + 4);
  while( true ) {
    if (except_type == 0) break;
    sign_bits = func_0x00029ada(mantissa_lo,op1_w0,op1_w1,op1_w2,op1_w3);
    mantissa_hi = *(undefined2 *)(stack_u8 + -6);
    exp_val = *(undefined2 *)(stack_u8 + -4);
    mantissa_lo = 0x291d;
    stack_ua = func_0x00029760(0x291d,(int)((ulong)sign_bits >> 0x10),stack_ue,stack_uc,(int)sign_bits);
    except_type = except_type + -1;
    stack_ue = mantissa_hi;
    stack_uc = exp_val;
    stack_u8 = stack_u8 + -8;
  }
  return stack_ua;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Raise floating-point EDOM / ERANGE domain error
 *
 * Raises domain or range error, stores appropriate error code in errno (g_dos_errno), and returns formatted NaN / infinity result.
 *
 * @param caller_cs Calling code segment context.
 * @param err_code Error classification code (EDOM=33, ERANGE=34).
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined4 Formatted IEEE double error result
 *
 * Address: 2afc:2846 (far)
 */
// Function: fpu_raise_domain_error (float_runtime_2846 at 2afc:2846)

undefined4
fpu_raise_domain_error(undefined2 caller_cs,undefined2 err_code,undefined2 op1_w0,undefined2 op1_w1,
                undefined2 op1_w2,undefined2 op1_w3)

{
  undefined2 data_seg;
  int stack_err_code;
  undefined2 stack_u20;
  undefined2 stack_u1e;
  
  stack_u20 = err_code;
  stack_u1e = *(undefined2 *)(stack_err_code * 2 + -0x36d0);
  exit_handlers_000e(0x2afc,&stack_u20);
  return CONCAT22(op1_w0,op1_w3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Raise floating-point EDOM / ERANGE domain error (near variant)
 *
 * Near-callable entry point for fpu_raise_domain_error.
 * Raises domain or range error, stores appropriate error code in errno (g_dos_errno), and returns formatted NaN / infinity result.
 *
 * @param caller_cs Calling code segment context.
 * @param err_code Error classification code (EDOM=33, ERANGE=34).
 * @param op1_w0 Word 0 of operand.
 * @param op1_w1 Word 1 of operand.
 * @param op1_w2 Word 2 of operand.
 * @param op1_w3 Word 3 of operand.
 *
 * @return undefined4 Formatted IEEE double error result
 *
 * Address: 2afc:2847 (near)
 */
// Function: fpu_raise_domain_error_near (float_runtime_2847 at 2afc:2847)

undefined4
fpu_raise_domain_error_near(undefined2 caller_cs,undefined2 err_code,undefined2 op1_w0,undefined2 op1_w1,
                 undefined2 op1_w2,undefined2 op1_w3)

{
  undefined2 data_seg;
  int stack_err_code;
  undefined2 stack_u20;
  undefined2 stack_u1e;
  
  stack_u20 = err_code;
  stack_u1e = *(undefined2 *)(stack_err_code * 2 + -0x36d0);
  exit_handlers_000e(0x2afc,&stack_u20);
  return CONCAT22(op1_w0,op1_w3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute floating-point remainder of double division (fmod)
 *
 * Computes the IEEE-754 floating-point remainder of x / y, such that result = x - i * y where i is an integer.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of dividend double.
 * @param op1_w1 Word 1 of dividend double.
 * @param op1_w2 Word 2 of dividend double.
 * @param op1_w3 Word 3 of dividend double.
 * @param op2_w0 Word 0 of divisor double.
 *
 * @return undefined4 Floating-point remainder packed as undefined4 (DX:AX)
 *
 * Address: 2afc:28b2 (far)
 */
// Function: fpu_soft_fmod_double (float_runtime_28b2 at 2afc:28b2)

undefined4
fpu_soft_fmod_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                undefined2 op1_w3,uint op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                undefined2 op2_w3,undefined2 op_arg10,undefined2 op_arg11,undefined2 op_arg12,
                undefined2 op_arg13,undefined2 op_arg14,undefined2 op_arg15,undefined2 op_arg16)

{
  uint mantissa_lo;
  int stack_parent_bp;
  undefined2 stack_u20;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  undefined2 stack_u12;
  undefined2 stack_u10;
  undefined2 stack_ue;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  uint stack_u4;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  mantissa_lo = math_runtime_0da9(0x2afc,op1_w1,op1_w2,op1_w3,op2_w0);
  if (mantissa_lo < 2) {
    op2_w0 = op2_w0 | 8;
  }
  stack_u4 = op2_w0;
  stack_u6 = op1_w3;
  stack_u8 = op1_w2;
  stack_ua = op1_w1;
  stack_u20 = op1_w0;
  stack_u14 = op_arg10;
  stack_u16 = op2_w3;
  stack_u18 = op2_w2;
  stack_u1a = op2_w1;
  stack_uc = op_arg14;
  stack_ue = op_arg13;
  stack_u10 = op_arg12;
  stack_u12 = op_arg11;
  stack_u1c = op_arg16;
  stack_u1e = op_arg15;
  exit_handlers_000e(0x291d,&stack_u20);
  return CONCAT22(stack_ua,stack_u4);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute floating-point remainder of double division (fmod) (near variant)
 *
 * Near-callable entry point for fpu_soft_fmod_double.
 * Computes the IEEE-754 floating-point remainder of x / y, such that result = x - i * y where i is an integer.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of dividend double.
 * @param op1_w1 Word 1 of dividend double.
 * @param op1_w2 Word 2 of dividend double.
 * @param op1_w3 Word 3 of dividend double.
 * @param op2_w0 Word 0 of divisor double.
 *
 * @return undefined4 Floating-point remainder packed as undefined4 (DX:AX)
 *
 * Address: 2afc:28b3 (near)
 */
// Function: fpu_soft_fmod_double_near (float_runtime_28b3 at 2afc:28b3)

undefined4
fpu_soft_fmod_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 undefined2 op1_w3,uint op2_w0,undefined2 op2_w1,undefined2 op2_w2,
                 undefined2 op2_w3,undefined2 op_arg10,undefined2 op_arg11,undefined2 op_arg12,
                 undefined2 op_arg13,undefined2 op_arg14,undefined2 op_arg15,undefined2 op_arg16)

{
  uint mantissa_lo;
  undefined2 stack_u20;
  undefined2 stack_u1e;
  undefined2 stack_u1c;
  undefined2 stack_u1a;
  undefined2 stack_u18;
  undefined2 stack_u16;
  undefined2 stack_u14;
  undefined2 stack_u12;
  undefined2 stack_u10;
  undefined2 stack_ue;
  undefined2 stack_uc;
  undefined2 stack_ua;
  undefined2 stack_u8;
  undefined2 stack_u6;
  uint stack_u4;
  
  mantissa_lo = math_runtime_0da9(0x2afc,op1_w1,op1_w2,op1_w3,op2_w0);
  if (mantissa_lo < 2) {
    op2_w0 = op2_w0 | 8;
  }
  stack_u4 = op2_w0;
  stack_u6 = op1_w3;
  stack_u8 = op1_w2;
  stack_ua = op1_w1;
  stack_u20 = op1_w0;
  stack_u14 = op_arg10;
  stack_u16 = op2_w3;
  stack_u18 = op2_w2;
  stack_u1a = op2_w1;
  stack_uc = op_arg14;
  stack_ue = op_arg13;
  stack_u10 = op_arg12;
  stack_u12 = op_arg11;
  stack_u1c = op_arg16;
  stack_u1e = op_arg15;
  exit_handlers_000e(0x291d,&stack_u20);
  return CONCAT22(stack_ua,stack_u4);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Copy sign bit between 64-bit doubles (copysign)
 *
 * Returns a double precision value with the magnitude of operand 1 and the sign of operand 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op2_sign Word containing sign bit of operand 2.
 *
 * @return undefined4 Signed double value packed as undefined4 (DX:AX)
 *
 * Address: 2afc:294e (far)
 */
// Function: fpu_soft_copysign_double (float_runtime_294e at 2afc:294e)

undefined4
fpu_soft_copysign_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                uint op2_sign)

{
  uint stack_arg_sign;
  
  op2_sign = op2_sign & 0x7fff;
  return CONCAT22(op1_w0,op2_sign | stack_arg_sign & 0x8000);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Copy sign bit between 64-bit doubles (copysign) (near variant)
 *
 * Near-callable entry point for fpu_soft_copysign_double.
 * Returns a double precision value with the magnitude of operand 1 and the sign of operand 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand 1.
 * @param op1_w1 Word 1 of double operand 1.
 * @param op1_w2 Word 2 of double operand 1.
 * @param op2_sign Word containing sign bit of operand 2.
 *
 * @return undefined4 Signed double value packed as undefined4 (DX:AX)
 *
 * Address: 2afc:294f (near)
 */
// Function: fpu_soft_copysign_double_near (float_runtime_294f at 2afc:294f)

undefined4
fpu_soft_copysign_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                 uint op2_sign)

{
  uint stack_arg_sign;
  
  op2_sign = op2_sign & 0x7fff;
  return CONCAT22(op1_w0,op2_sign | stack_arg_sign & 0x8000);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Copy sign bit between 32-bit single floats (copysignf)
 *
 * Returns a single precision value with the magnitude of operand 1 and the sign of operand 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of float operand 1.
 * @param op1_w1 Word 1 of float operand 1.
 * @param op2_w0 Word 0 of float operand 2.
 * @param op2_sign Word containing sign bit of operand 2.
 *
 * @return undefined4 Signed single float value packed as undefined4 (DX:AX)
 *
 * Address: 2afc:296e (far)
 */
// Function: fpu_soft_copysign_float (float_runtime_296e at 2afc:296e)

undefined4
fpu_soft_copysign_float(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op2_w0,uint op2_sign)

{
  op1_w1 = op1_w1 & 0x7fff;
  return CONCAT22(op1_w1 | op2_sign & 0x8000,op1_w0);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Copy sign bit between 32-bit single floats (copysignf) (near variant)
 *
 * Near-callable entry point for fpu_soft_copysign_float.
 * Returns a single precision value with the magnitude of operand 1 and the sign of operand 2.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of float operand 1.
 * @param op1_w1 Word 1 of float operand 1.
 * @param op2_w0 Word 0 of float operand 2.
 * @param op2_sign Word containing sign bit of operand 2.
 *
 * @return undefined4 Signed single float value packed as undefined4 (DX:AX)
 *
 * Address: 2afc:296f (near)
 */
// Function: fpu_soft_copysign_float_near (float_runtime_296f at 2afc:296f)

undefined4
fpu_soft_copysign_float_near(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op2_w0,uint op2_sign
                 )

{
  op1_w1 = op1_w1 & 0x7fff;
  return CONCAT22(op1_w1 | op2_sign & 0x8000,op1_w0);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute absolute value of 64-bit double (fabs)
 *
 * Clears the sign bit (bit 63) of 64-bit IEEE double operand, returning the positive magnitude.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return ulong Absolute value of double packed as unsigned long (DX:AX)
 *
 * Address: 2afc:2988 (far)
 */
// Function: fpu_soft_fabs_double (float_runtime_2988 at 2afc:2988)

ulong fpu_soft_fabs_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                      undefined2 op1_w3)

{
  return CONCAT22(op1_w0,op1_w3) & 0xffff7fff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute absolute value of 64-bit double (fabs) (near variant)
 *
 * Near-callable entry point for fpu_soft_fabs_double.
 * Clears the sign bit (bit 63) of 64-bit IEEE double operand, returning the positive magnitude.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of double operand.
 * @param op1_w1 Word 1 of double operand.
 * @param op1_w2 Word 2 of double operand.
 * @param op1_w3 Word 3 of double operand.
 *
 * @return ulong Absolute value of double packed as unsigned long (DX:AX)
 *
 * Address: 2afc:2989 (near)
 */
// Function: fpu_soft_fabs_double_near (float_runtime_2989 at 2afc:2989)

ulong fpu_soft_fabs_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2,
                       undefined2 op1_w3)

{
  return CONCAT22(op1_w0,op1_w3) & 0xffff7fff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute absolute value of 32-bit single float (fabsf)
 *
 * Clears the sign bit (bit 31) of 32-bit IEEE single float operand, returning the positive magnitude.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of single float operand.
 * @param op1_w1 Word 1 of single float operand.
 *
 * @return ulong Absolute value of single float packed as unsigned long (DX:AX)
 *
 * Address: 2afc:299f (far)
 */
// Function: fpu_soft_fabs_float (float_runtime_299f at 2afc:299f)

ulong fpu_soft_fabs_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  return CONCAT22(op1_w1,op1_w0) & 0x7fffffff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute absolute value of 32-bit single float (fabsf) (near variant)
 *
 * Near-callable entry point for fpu_soft_fabs_float.
 * Clears the sign bit (bit 31) of 32-bit IEEE single float operand, returning the positive magnitude.
 *
 * @param caller_cs Calling code segment context.
 * @param op1_w0 Word 0 of single float operand.
 * @param op1_w1 Word 1 of single float operand.
 *
 * @return ulong Absolute value of single float packed as unsigned long (DX:AX)
 *
 * Address: 2afc:29a0 (near)
 */
// Function: fpu_soft_fabs_float_near (float_runtime_29a0 at 2afc:29a0)

ulong fpu_soft_fabs_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1)

{
  return CONCAT22(op1_w1,op1_w0) & 0x7fffffff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C memchr / strchr memory character scan
 *
 * Scans a memory buffer for the first occurrence of specified byte character (target_char).
 *
 * @param caller_cs Calling code segment context.
 * @param search_buf Pointer to memory buffer to scan.
 * @param target_char Target character byte to search for.
 *
 * @return char * Pointer to matching character in buffer, or NULL if not found
 *
 * Address: 2afc:29d0 (near)
 */
// Function: crt_memchr_search (float_runtime_29d0 at 2afc:29d0)

char * crt_memchr_search(undefined2 caller_cs,char *search_buf,char target_char)

{
  char *p_scan_ptr;
  uint mantissa_hi;
  char *p_scan_limit;
  int exp_diff;
  char *p_scan_curr;
  int shift_cnt;
  bool cond_flag7;
  
  shift_cnt = (int)((ulong)search_buf >> 0x10);
  p_scan_curr = (char *)search_buf;
  mantissa_hi = 0xffff;
  do {
    if (mantissa_hi == 0) break;
    mantissa_hi = mantissa_hi - 1;
    p_scan_ptr = p_scan_curr;
    p_scan_curr = p_scan_curr + 1;
  } while (*p_scan_ptr != '\0');
  p_scan_limit = (char *)~mantissa_hi;
  p_scan_curr = p_scan_curr + -(int)p_scan_limit;
  cond_flag7 = p_scan_curr == (char *)0x0;
  do {
    if (p_scan_limit == (char *)0x0) break;
    p_scan_limit = p_scan_limit + -1;
    p_scan_ptr = p_scan_curr;
    p_scan_curr = p_scan_curr + 1;
    cond_flag7 = target_char == *p_scan_ptr;
  } while (!cond_flag7);
  exp_diff = (int)p_scan_limit >> 0xf;
  if (cond_flag7) {
    p_scan_limit = p_scan_curr + -1;
    exp_diff = shift_cnt;
  }
  return (char *)CONCAT22(exp_diff,p_scan_limit);
}



// -------------------------------------------------------------
