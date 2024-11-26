/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * -------------------------------------------------------------------
 * MPLAB Device Blocks for Simulink v3.53b (09-Jan-2024)
 *
 *   Product Page:  https://www.mathworks.com/matlabcentral/fileexchange/71892
 *           Forum: https://forum.microchip.com/s/sub-forums?&subForumId=a553l000000J2rNAAS&forumId=a553l000000J2pvAAC&subForumName=MATLAB
 *           Wiki:  http://microchip.wikidot.com/simulink:start
 * -------------------------------------------------------------------
 * File: MCU_regionalPolePlacementLMI_SAME54_MCLV2.c
 *
 * Code generated for Simulink model 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'.
 *
 * Model version                  : 7.12
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Thu Feb 15 13:05:06 2024
 */

#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
#include "rtwtypes.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h"
#include <math.h>
#include <string.h>
#include "rt_nonfinite.h"
#include "mw_cmsis.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_types.h"
#include "zero_crossing_types.h"

/* Block signals and states (default storage) */
DW_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW;

/* Previous zero-crossings (trigger) states */
PrevZCX_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_PrevZCX;

/* Real-time model */
static RT_MODEL_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_M_;
RT_MODEL_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T *const MCU_regionalPolePlacementLMI_SAME54_MCLV2_M =
  &MCU_regionalPolePlacementLMI_SAME54_MCLV2_M_;

/* Forward declaration for local functions */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(real32_T cfrom, real32_T cto, real32_T A[9]);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2(int32_T n, const real32_T x[9], int32_T ix0);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg(int32_T n, real32_T *alpha1, real32_T x[9],
  int32_T ix0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd(real32_T a[9], int32_T ilo, int32_T ihi);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_c(int32_T n, const real32_T x[3]);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_i(int32_T n, real32_T *alpha1, real32_T x[3]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlanv2(real32_T *a, real32_T *b, real32_T *c, real32_T *
  d, real32_T *rt1r, real32_T *rt1i, real32_T *rt2r, real32_T *rt2i, real32_T *cs, real32_T *sn);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr(int32_T ilo, int32_T ihi, real32_T h[9],
  real32_T *z, int32_T *info, real32_T wr[3], real32_T wi[3]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[3], int32_T iA0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard(const real32_T A[9], creal32_T V[3]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fb(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[2], int32_T iA0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(real32_T a, real32_T b, real32_T c, real32_T
  *rt1, real32_T *rt2);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort(real32_T x[3], int32_T xstart, int32_T
  xend);
static int32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf(real32_T d[3], real32_T e[2]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig(const real32_T A[9], creal32_T V[3]);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_minimum(const real32_T x[3]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(real32_T cfrom, real32_T cto, real32_T A[36]);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_cc(int32_T n, const real32_T x[36], int32_T
  ix0);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_ik(int32_T n, real32_T *alpha1, real32_T x
  [36], int32_T ix0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd_m(real32_T a[36], int32_T ilo, int32_T ihi);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr_e(int32_T ilo, int32_T ihi, real32_T h[36],
  real32_T *z, int32_T *info, real32_T wr[6], real32_T wi[6]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[6], int32_T iA0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard_c(const real32_T A[36], creal32_T V[6]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcxs(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[5], int32_T iA0);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort_g(real32_T x[6], int32_T xstart, int32_T
  xend);
static int32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf_p(real32_T d[6], real32_T e[5]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig_f(const real32_T A[36], creal32_T V[6]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(const real32_T a[9], real32_T c[9]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower_j(const real32_T a[36], real32_T c[36]);
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mldivide_k(const real32_T A[100], real32_T B[10]);
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_norm(const real32_T x[10]);
uint32_T plook_u32u16u32n31_even2c_gf(uint16_T u, uint16_T bp0, uint32_T maxIndex, uint32_T *fraction)
{
  uint32_T bpIndex;
  uint16_T fbpIndex;
  uint16_T uAdjust;

  /* Prelookup - Index and Fraction
     Index Search method: 'even'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'on'
     Rounding mode: 'floor'
   */
  uAdjust = (uint16_T)((uint32_T)u - bp0);
  fbpIndex = (uint16_T)((uint32_T)uAdjust >> 2U);
  if (fbpIndex < maxIndex) {
    bpIndex = fbpIndex;
    *fraction = (uint32_T)(uint16_T)(uAdjust & 3) << 29;
  } else {
    bpIndex = maxIndex - 1U;
    *fraction = 2147483648U;
  }

  return bpIndex;
}

int16_T intrp1d_s16s32s32u32u32n31l_f(uint32_T bpIndex, uint32_T frac, const int16_T table[])
{
  int16_T yL_0d0;

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Rounding mode: 'floor'
     Overflow mode: 'wrapping'
   */
  yL_0d0 = table[bpIndex];
  return (int16_T)((int16_T)mul_ssu32_loSR(table[bpIndex + 1U] - yL_0d0, frac, 31U) + yL_0d0);
}

int32_T div_nde_s32_floor(int32_T numerator, int32_T denominator)
{
  return (((numerator < 0) != (denominator < 0)) && (numerator % denominator != 0) ? -1 : 0) + numerator /
    denominator;
}

void mul_wide_su32(int32_T in0, uint32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo)
{
  uint32_T absIn0;
  uint32_T in0Hi;
  uint32_T in1Hi;
  uint32_T in1Lo;
  uint32_T outBitsLo;
  uint32_T productHiLo;
  uint32_T productLoHi;
  absIn0 = in0 < 0 ? ~(uint32_T)in0 + 1U : (uint32_T)in0;
  in0Hi = absIn0 >> 16U;
  absIn0 &= 65535U;
  in1Hi = in1 >> 16U;
  in1Lo = in1 & 65535U;
  productHiLo = in0Hi * in1Lo;
  productLoHi = absIn0 * in1Hi;
  absIn0 *= in1Lo;
  in1Lo = 0U;
  outBitsLo = (productLoHi << /*MW:OvBitwiseOk*/ 16U) + /*MW:OvCarryOk*/ absIn0;
  if (outBitsLo < absIn0) {
    in1Lo = 1U;
  }

  absIn0 = outBitsLo;
  outBitsLo += /*MW:OvCarryOk*/ productHiLo << /*MW:OvBitwiseOk*/ 16U;
  if (outBitsLo < absIn0) {
    in1Lo++;
  }

  absIn0 = (((productLoHi >> 16U) + (productHiLo >> 16U)) + in0Hi * in1Hi) + in1Lo;
  if ((in1 != 0U) && (in0 < 0)) {
    absIn0 = ~absIn0;
    outBitsLo = ~outBitsLo;
    outBitsLo++;
    if (outBitsLo == 0U) {
      absIn0++;
    }
  }

  *ptrOutBitsHi = absIn0;
  *ptrOutBitsLo = outBitsLo;
}

int32_T mul_ssu32_loSR(int32_T a, uint32_T b, uint32_T aShift)
{
  uint32_T u32_chi;
  uint32_T u32_clo;
  mul_wide_su32(a, b, &u32_chi, &u32_clo);
  u32_clo = u32_chi << /*MW:OvBitwiseOk*/ (32U - aShift) | u32_clo >> aShift;
  return (int32_T)u32_clo;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(real32_T cfrom, real32_T cto, real32_T A[9])
{
  int32_T j;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (j = 0; j < 3; j++) {
      int32_T offset;
      offset = j * 3;
      A[offset] *= mul;
      A[offset + 1] *= mul;
      A[offset + 2] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2(int32_T n, const real32_T x[9], int32_T ix0)
{
  int32_T k;
  real32_T absxk;
  real32_T y;
  y = 0.0F;
  if (n >= 1) {
    if (n == 1) {
      y = fabsf(x[ix0 - 1]);
    } else {
      int32_T kend;
      real32_T scale;
      scale = 1.29246971E-26F;
      kend = (ix0 + n) - 1;
      for (k = ix0; k <= kend; k++) {
        absxk = fabsf(x[k - 1]);
        if (absxk > scale) {
          real32_T t;
          t = scale / absxk;
          y = y * t * t + 1.0F;
          scale = absxk;
        } else {
          real32_T t;
          t = absxk / scale;
          y += t * t;
        }
      }

      mw_arm_sqrt_f32(y, &absxk);
      y = scale * absxk;
    }
  }

  return y;
}

real32_T rt_hypotf_snf(real32_T u0, real32_T u1)
{
  real32_T a;
  real32_T b;
  real32_T tmp;
  real32_T y;
  a = fabsf(u0);
  b = fabsf(u1);
  if (a < b) {
    a /= b;
    mw_arm_sqrt_f32(a * a + 1.0F, &tmp);
    y = tmp * b;
  } else if (a > b) {
    b /= a;
    mw_arm_sqrt_f32(b * b + 1.0F, &tmp);
    y = tmp * a;
  } else if (rtIsNaNF(b)) {
    y = (rtNaNF);
  } else {
    y = a * 1.41421354F;
  }

  return y;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg(int32_T n, real32_T *alpha1, real32_T x[9],
  int32_T ix0)
{
  int32_T c;
  int32_T d_tmp;
  int32_T knt;
  real32_T a;
  real32_T tau;
  real32_T xnorm;
  tau = 0.0F;
  if (n > 0) {
    xnorm = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2(n - 1, x, ix0);
    if (xnorm != 0.0F) {
      xnorm = rt_hypotf_snf(*alpha1, xnorm);
      if (*alpha1 >= 0.0F) {
        xnorm = -xnorm;
      }

      if (fabsf(xnorm) < 9.86076132E-32F) {
        knt = 0;
        d_tmp = (ix0 + n) - 2;
        do {
          knt++;
          for (c = ix0; c <= d_tmp; c++) {
            x[c - 1] *= 1.01412048E+31F;
          }

          xnorm *= 1.01412048E+31F;
          *alpha1 *= 1.01412048E+31F;
        } while ((fabsf(xnorm) < 9.86076132E-32F) && (knt < 20));

        xnorm = rt_hypotf_snf(*alpha1, MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2(n - 1, x, ix0));
        if (*alpha1 >= 0.0F) {
          xnorm = -xnorm;
        }

        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        for (c = ix0; c <= d_tmp; c++) {
          x[c - 1] *= a;
        }

        for (c = 0; c < knt; c++) {
          xnorm *= 9.86076132E-32F;
        }

        *alpha1 = xnorm;
      } else {
        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        c = (ix0 + n) - 2;
        for (knt = ix0; knt <= c; knt++) {
          x[knt - 1] *= a;
        }

        *alpha1 = xnorm;
      }
    }
  }

  return tau;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd(real32_T a[9], int32_T ilo, int32_T ihi)
{
  int32_T b;
  int32_T b_ia;
  int32_T b_lastv;
  int32_T b_tmp;
  int32_T d;
  int32_T e;
  int32_T exitg1;
  int32_T ia;
  int32_T in;
  int32_T ix;
  int32_T lastc;
  int32_T lastv;
  int32_T rowleft;
  real32_T work[3];
  real32_T tau[2];
  real32_T alpha1;
  real32_T tau_p;
  real32_T temp;
  boolean_T exitg2;
  if ((ihi - ilo) + 1 > 1) {
    if ((uint8_T)(ilo - 1) - 1 >= 0) {
      memset(&tau[0], 0, (uint8_T)(ilo - 1) * sizeof(real32_T));
    }

    for (b = ihi; b < 3; b++) {
      tau[b - 1] = 0.0F;
    }

    work[0] = 0.0F;
    work[1] = 0.0F;
    work[2] = 0.0F;
    for (b = ilo; b < ihi; b++) {
      lastv = (b - 1) * 3;
      in = b * 3;
      b_tmp = lastv + b;
      alpha1 = a[b_tmp];
      b_lastv = ihi - b;
      tau_p = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg(b_lastv, &alpha1, a, lastv + 3);
      tau[b - 1] = tau_p;
      a[b_tmp] = 1.0F;
      if (tau_p != 0.0F) {
        lastv = b_lastv;
        lastc = b_tmp + b_lastv;
        while ((lastv > 0) && (a[lastc - 1] == 0.0F)) {
          lastv--;
          lastc--;
        }

        lastc = ihi;
        exitg2 = false;
        while ((!exitg2) && (lastc > 0)) {
          rowleft = in + lastc;
          b_ia = rowleft;
          do {
            exitg1 = 0;
            if (b_ia <= (lastv - 1) * 3 + rowleft) {
              if (a[b_ia - 1] != 0.0F) {
                exitg1 = 1;
              } else {
                b_ia += 3;
              }
            } else {
              lastc--;
              exitg1 = 2;
            }
          } while (exitg1 == 0);

          if (exitg1 == 1) {
            exitg2 = true;
          }
        }
      } else {
        lastv = 0;
        lastc = 0;
      }

      if (lastv > 0) {
        if (lastc != 0) {
          memset(&work[0], 0, (uint8_T)lastc * sizeof(real32_T));
          ix = b_tmp;
          d = ((lastv - 1) * 3 + in) + 1;
          for (b_ia = in + 1; b_ia <= d; b_ia += 3) {
            e = (b_ia + lastc) - 1;
            for (ia = b_ia; ia <= e; ia++) {
              rowleft = ia - b_ia;
              work[rowleft] += a[ia - 1] * a[ix];
            }

            ix++;
          }
        }

        tau_p = -tau[b - 1];
        if (!(tau_p == 0.0F)) {
          rowleft = in + 1;
          ia = (uint8_T)lastv;
          for (lastv = 0; lastv < ia; lastv++) {
            temp = a[b_tmp + lastv];
            if (temp != 0.0F) {
              temp *= tau_p;
              ix = (lastc + rowleft) - 1;
              for (b_ia = rowleft; b_ia <= ix; b_ia++) {
                a[b_ia - 1] += work[b_ia - rowleft] * temp;
              }
            }

            rowleft += 3;
          }
        }
      }

      in = (b + in) + 1;
      tau_p = tau[b - 1];
      if (tau_p != 0.0F) {
        lastc = b_tmp + b_lastv;
        while ((b_lastv > 0) && (a[lastc - 1] == 0.0F)) {
          b_lastv--;
          lastc--;
        }

        lastc = 3 - b;
        exitg2 = false;
        while ((!exitg2) && (lastc > 0)) {
          lastv = (lastc - 1) * 3 + in;
          rowleft = lastv;
          do {
            exitg1 = 0;
            if (rowleft <= (lastv + b_lastv) - 1) {
              if (a[rowleft - 1] != 0.0F) {
                exitg1 = 1;
              } else {
                rowleft++;
              }
            } else {
              lastc--;
              exitg1 = 2;
            }
          } while (exitg1 == 0);

          if (exitg1 == 1) {
            exitg2 = true;
          }
        }
      } else {
        b_lastv = 0;
        lastc = 0;
      }

      if (b_lastv > 0) {
        if (lastc != 0) {
          memset(&work[0], 0, (uint8_T)lastc * sizeof(real32_T));
          b_ia = (lastc - 1) * 3 + in;
          for (lastv = in; lastv <= b_ia; lastv += 3) {
            temp = 0.0F;
            ia = (lastv + b_lastv) - 1;
            for (rowleft = lastv; rowleft <= ia; rowleft++) {
              temp += a[(b_tmp + rowleft) - lastv] * a[rowleft - 1];
            }

            rowleft = div_nde_s32_floor(lastv - in, 3);
            work[rowleft] += temp;
          }
        }

        if (!(-tau_p == 0.0F)) {
          rowleft = (uint8_T)lastc;
          for (lastc = 0; lastc < rowleft; lastc++) {
            temp = work[lastc];
            if (temp != 0.0F) {
              temp *= -tau_p;
              b_ia = b_lastv + in;
              for (lastv = in; lastv < b_ia; lastv++) {
                a[lastv - 1] += a[(b_tmp + lastv) - in] * temp;
              }
            }

            in += 3;
          }
        }
      }

      a[b_tmp] = alpha1;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_c(int32_T n, const real32_T x[3])
{
  real32_T absxk;
  real32_T y;
  y = 0.0F;
  if (n >= 1) {
    if (n == 1) {
      y = fabsf(x[1]);
    } else {
      real32_T scale;
      real32_T t;
      scale = 1.29246971E-26F;
      absxk = fabsf(x[1]);
      if (absxk > 1.29246971E-26F) {
        y = 1.0F;
        scale = absxk;
      } else {
        t = absxk / 1.29246971E-26F;
        y = t * t;
      }

      absxk = fabsf(x[2]);
      if (absxk > scale) {
        t = scale / absxk;
        y = y * t * t + 1.0F;
        scale = absxk;
      } else {
        t = absxk / scale;
        y += t * t;
      }

      mw_arm_sqrt_f32(y, &absxk);
      y = scale * absxk;
    }
  }

  return y;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_i(int32_T n, real32_T *alpha1, real32_T x[3])
{
  int32_T c_k;
  int32_T knt;
  real32_T a;
  real32_T tau;
  real32_T xnorm;
  tau = 0.0F;
  if (n > 0) {
    xnorm = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_c(n - 1, x);
    if (xnorm != 0.0F) {
      xnorm = rt_hypotf_snf(*alpha1, xnorm);
      if (*alpha1 >= 0.0F) {
        xnorm = -xnorm;
      }

      if (fabsf(xnorm) < 9.86076132E-32F) {
        knt = 0;
        do {
          knt++;
          for (c_k = 2; c_k <= n; c_k++) {
            x[c_k - 1] *= 1.01412048E+31F;
          }

          xnorm *= 1.01412048E+31F;
          *alpha1 *= 1.01412048E+31F;
        } while ((fabsf(xnorm) < 9.86076132E-32F) && (knt < 20));

        xnorm = rt_hypotf_snf(*alpha1, MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_c(n - 1, x));
        if (*alpha1 >= 0.0F) {
          xnorm = -xnorm;
        }

        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        for (c_k = 2; c_k <= n; c_k++) {
          x[c_k - 1] *= a;
        }

        for (c_k = 0; c_k < knt; c_k++) {
          xnorm *= 9.86076132E-32F;
        }

        *alpha1 = xnorm;
      } else {
        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        for (knt = 2; knt <= n; knt++) {
          x[knt - 1] *= a;
        }

        *alpha1 = xnorm;
      }
    }
  }

  return tau;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlanv2(real32_T *a, real32_T *b, real32_T *c, real32_T *
  d, real32_T *rt1r, real32_T *rt1i, real32_T *rt2r, real32_T *rt2i, real32_T *cs, real32_T *sn)
{
  int32_T count;
  int32_T tmp;
  real32_T bb;
  real32_T bcmax;
  real32_T bcmis;
  real32_T p;
  real32_T sac;
  real32_T scale;
  real32_T temp;
  real32_T z;
  if (*c == 0.0F) {
    *cs = 1.0F;
    *sn = 0.0F;
  } else if (*b == 0.0F) {
    *cs = 0.0F;
    *sn = 1.0F;
    temp = *d;
    *d = *a;
    *a = temp;
    *b = -*c;
    *c = 0.0F;
  } else {
    temp = *a - *d;
    if ((temp == 0.0F) && ((*b < 0.0F) != (*c < 0.0F))) {
      *cs = 1.0F;
      *sn = 0.0F;
    } else {
      p = 0.5F * temp;
      scale = fabsf(*b);
      bcmis = fabsf(*c);
      bcmax = fmaxf(scale, bcmis);
      if (!(*b < 0.0F)) {
        count = 1;
      } else {
        count = -1;
      }

      if (!(*c < 0.0F)) {
        tmp = 1;
      } else {
        tmp = -1;
      }

      bcmis = fminf(scale, bcmis) * (real32_T)count * (real32_T)tmp;
      scale = fmaxf(fabsf(p), bcmax);
      z = p / scale * p + bcmax / scale * bcmis;
      if (z >= 4.76837158E-7F) {
        if (!(p < 0.0F)) {
          mw_arm_sqrt_f32(scale, &bb);
          mw_arm_sqrt_f32(z, &sac);
          bb *= sac;
        } else {
          mw_arm_sqrt_f32(scale, &bb);
          mw_arm_sqrt_f32(z, &sac);
          bb = -(bb * sac);
        }

        z = p + bb;
        *a = *d + z;
        *d -= bcmax / z * bcmis;
        bcmax = rt_hypotf_snf(*c, z);
        *cs = z / bcmax;
        *sn = *c / bcmax;
        *b -= *c;
        *c = 0.0F;
      } else {
        p = *b + *c;
        scale = fmaxf(fabsf(temp), fabsf(p));
        count = 0;
        while ((scale >= 5.49755814E+11F) && (count <= 20)) {
          p *= 1.8189894E-12F;
          temp *= 1.8189894E-12F;
          scale = fmaxf(fabsf(temp), fabsf(p));
          count++;
        }

        while ((scale <= 1.8189894E-12F) && (count <= 20)) {
          p *= 5.49755814E+11F;
          temp *= 5.49755814E+11F;
          scale = fmaxf(fabsf(temp), fabsf(p));
          count++;
        }

        bcmax = rt_hypotf_snf(p, temp);
        mw_arm_sqrt_f32((fabsf(p) / bcmax + 1.0F) * 0.5F, cs);
        if (!(p < 0.0F)) {
          count = 1;
        } else {
          count = -1;
        }

        *sn = -(0.5F * temp / (bcmax * *cs)) * (real32_T)count;
        temp = *a * *cs + *b * *sn;
        bb = -*a * *sn + *b * *cs;
        p = *c * *cs + *d * *sn;
        bcmax = -*c * *sn + *d * *cs;
        *b = bb * *cs + bcmax * *sn;
        *c = -temp * *sn + p * *cs;
        temp = ((temp * *cs + p * *sn) + (-bb * *sn + bcmax * *cs)) * 0.5F;
        *a = temp;
        *d = temp;
        if (*c != 0.0F) {
          if (*b != 0.0F) {
            if ((*b < 0.0F) == (*c < 0.0F)) {
              mw_arm_sqrt_f32(fabsf(*b), &scale);
              mw_arm_sqrt_f32(fabsf(*c), &sac);
              if (!(*c < 0.0F)) {
                p = scale * sac;
              } else {
                p = -(scale * sac);
              }

              mw_arm_sqrt_f32(fabsf(*b + *c), &bb);
              bcmax = 1.0F / bb;
              *a = temp + p;
              *d = temp - p;
              *b -= *c;
              *c = 0.0F;
              p = scale * bcmax;
              sac *= bcmax;
              temp = *cs * p - *sn * sac;
              *sn = *cs * sac + *sn * p;
              *cs = temp;
            }
          } else {
            *b = -*c;
            *c = 0.0F;
            temp = *cs;
            *cs = -*sn;
            *sn = temp;
          }
        }
      }
    }
  }

  *rt1r = *a;
  *rt2r = *d;
  if (*c == 0.0F) {
    *rt1i = 0.0F;
    *rt2i = 0.0F;
  } else {
    mw_arm_sqrt_f32(fabsf(*b), &bb);
    mw_arm_sqrt_f32(fabsf(*c), &sac);
    *rt1i = bb * sac;
    *rt2i = -*rt1i;
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr(int32_T ilo, int32_T ihi, real32_T h[9],
  real32_T *z, int32_T *info, real32_T wr[3], real32_T wi[3])
{
  int32_T b_i;
  int32_T d_k;
  int32_T its;
  int32_T k;
  int32_T kdefl;
  int32_T l;
  int32_T n;
  int32_T nr;
  int32_T tst_tmp_tmp_tmp;
  real32_T v[3];
  real32_T aa;
  real32_T bb;
  real32_T h12;
  real32_T h21s;
  real32_T h22;
  real32_T s;
  real32_T smlnum;
  real32_T tst;
  boolean_T converged;
  boolean_T exitg1;
  boolean_T exitg2;
  boolean_T exitg3;
  *z = 1.0F;
  *info = 0;
  l = (uint8_T)(ilo - 1);
  for (b_i = 0; b_i < l; b_i++) {
    wr[b_i] = h[3 * b_i + b_i];
    wi[b_i] = 0.0F;
  }

  for (b_i = ihi + 1; b_i < 4; b_i++) {
    wr[b_i - 1] = h[((b_i - 1) * 3 + b_i) - 1];
    wi[b_i - 1] = 0.0F;
  }

  if (ilo == ihi) {
    wr[ilo - 1] = h[((ilo - 1) * 3 + ilo) - 1];
    wi[ilo - 1] = 0.0F;
  } else {
    if (ilo <= ihi - 2) {
      h[ihi - 1] = 0.0F;
    }

    smlnum = (real32_T)((ihi - ilo) + 1) / 1.1920929E-7F * 1.17549435E-38F;
    kdefl = 0;
    b_i = ihi - 1;
    exitg1 = false;
    while ((!exitg1) && (b_i + 1 >= ilo)) {
      l = ilo;
      converged = false;
      its = 0;
      exitg2 = false;
      while ((!exitg2) && (its < 301)) {
        k = b_i - 1;
        exitg3 = false;
        while ((!exitg3) && (k + 2 > l)) {
          d_k = 3 * k + k;
          h22 = fabsf(h[d_k + 1]);
          if (h22 <= smlnum) {
            exitg3 = true;
          } else {
            nr = (k + 1) * 3;
            tst_tmp_tmp_tmp = nr + k;
            aa = h[tst_tmp_tmp_tmp + 1];
            s = fabsf(aa);
            bb = h[d_k];
            tst = fabsf(bb) + s;
            if (tst == 0.0F) {
              if (k >= ilo) {
                tst = fabsf(h[k]);
              }

              if (k + 3 <= ihi) {
                tst += fabsf(h[nr + 2]);
              }
            }

            if (h22 <= 1.1920929E-7F * tst) {
              bb = fabsf(bb - aa);
              aa = fmaxf(s, bb);
              bb = fminf(s, bb);
              s = aa + bb;
              tst = fabsf(h[tst_tmp_tmp_tmp]);
              if (fmaxf(h22, tst) / s * fminf(h22, tst) <= fmaxf(smlnum, aa / s * bb * 1.1920929E-7F)) {
                exitg3 = true;
              } else {
                k--;
              }
            } else {
              k--;
            }
          }
        }

        l = k + 2;
        if (k + 2 > ilo) {
          h[(k + 3 * k) + 1] = 0.0F;
        }

        if (k + 2 >= b_i) {
          converged = true;
          exitg2 = true;
        } else {
          kdefl++;
          if (kdefl - kdefl / 20 * 20 == 0) {
            s = fabsf(h[(b_i - 1) * 3 + b_i]) + fabsf(h[b_i - 1]);
            aa = h[3 * b_i + b_i] + 0.75F * s;
            h12 = -0.4375F * s;
            tst = s;
            h22 = aa;
          } else if (kdefl - kdefl / 10 * 10 == 0) {
            s = fabsf(h[1]) + fabsf(h[5]);
            aa = 0.75F * s + h[0];
            h12 = -0.4375F * s;
            tst = s;
            h22 = aa;
          } else {
            k = (b_i - 1) * 3 + b_i;
            aa = h[k - 1];
            tst = h[k];
            k = 3 * b_i + b_i;
            h12 = h[k - 1];
            h22 = h[k];
          }

          s = ((fabsf(aa) + fabsf(h12)) + fabsf(tst)) + fabsf(h22);
          if (s == 0.0F) {
            aa = 0.0F;
            h22 = 0.0F;
            bb = 0.0F;
            tst = 0.0F;
          } else {
            aa /= s;
            h22 /= s;
            bb = (aa + h22) / 2.0F;
            aa = (aa - bb) * (h22 - bb) - h12 / s * (tst / s);
            mw_arm_sqrt_f32(fabsf(aa), &tst);
            if (aa >= 0.0F) {
              aa = bb * s;
              bb = aa;
              h22 = tst * s;
              tst = -h22;
            } else {
              aa = bb + tst;
              bb -= tst;
              if (fabsf(aa - h22) <= fabsf(bb - h22)) {
                aa *= s;
                bb = aa;
              } else {
                bb *= s;
                aa = bb;
              }

              h22 = 0.0F;
              tst = 0.0F;
            }
          }

          if (b_i - 1 >= 1) {
            h12 = h[0] - bb;
            s = (fabsf(h12) + fabsf(tst)) + fabsf(h[1]);
            h21s = h[1] / s;
            v[0] = (h12 / s * (h[0] - aa) + h21s * h[3]) - tst / s * h22;
            v[1] = (((h[0] + h[4]) - aa) - bb) * h21s;
            v[2] = h21s * h[5];
            s = (fabsf(v[0]) + fabsf(v[1])) + fabsf(v[2]);
            v[0] /= s;
            v[1] /= s;
            v[2] /= s;
          }

          for (k = b_i - 1; k <= b_i; k++) {
            nr = (b_i - k) + 2;
            if (nr >= 3) {
              nr = 3;
            }

            if (k > b_i - 1) {
              tst_tmp_tmp_tmp = ((k - 2) * 3 + k) - 1;
              n = (uint8_T)nr;
              for (d_k = 0; d_k < n; d_k++) {
                v[d_k] = h[tst_tmp_tmp_tmp + d_k];
              }
            }

            h22 = v[0];
            s = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_i(nr, &h22, v);
            if (k > b_i - 1) {
              h[k - 1] = h22;
              h[k] = 0.0F;
              if (k < b_i) {
                h[2] = 0.0F;
              }
            }

            h22 = v[1];
            aa = s * v[1];
            switch (nr) {
             case 3:
              tst = v[2];
              h12 = s * v[2];
              for (d_k = k; d_k <= b_i + 1; d_k++) {
                nr = (d_k - 1) * 3;
                tst_tmp_tmp_tmp = nr + k;
                h21s = h[tst_tmp_tmp_tmp - 1];
                bb = (h[tst_tmp_tmp_tmp] * h22 + h21s) + h[nr + 2] * tst;
                h[tst_tmp_tmp_tmp - 1] = h21s - bb * s;
                h[tst_tmp_tmp_tmp] -= bb * aa;
                h[nr + 2] -= bb * h12;
              }

              if (k + 3 <= b_i + 1) {
                n = k + 3;
              } else {
                n = b_i + 1;
              }

              for (d_k = 1; d_k <= n; d_k++) {
                nr = ((k - 1) * 3 + d_k) - 1;
                h21s = h[nr];
                tst_tmp_tmp_tmp = (3 * k + d_k) - 1;
                bb = (h[tst_tmp_tmp_tmp] * h22 + h21s) + h[d_k + 5] * tst;
                h[nr] = h21s - bb * s;
                h[tst_tmp_tmp_tmp] -= bb * aa;
                h[d_k + 5] -= bb * h12;
              }
              break;

             case 2:
              for (d_k = k; d_k <= b_i + 1; d_k++) {
                nr = (d_k - 1) * 3 + k;
                tst = h[nr - 1];
                h12 = h[nr];
                bb = h22 * h12 + tst;
                h[nr - 1] = tst - bb * s;
                h[nr] = h12 - bb * aa;
              }

              for (d_k = 1; d_k <= b_i + 1; d_k++) {
                nr = ((k - 1) * 3 + d_k) - 1;
                tst = h[nr];
                tst_tmp_tmp_tmp = (3 * k + d_k) - 1;
                h12 = h[tst_tmp_tmp_tmp];
                bb = h22 * h12 + tst;
                h[nr] = tst - bb * s;
                h[tst_tmp_tmp_tmp] = h12 - bb * aa;
              }
              break;
            }
          }

          its++;
        }
      }

      if (!converged) {
        *info = b_i + 1;
        exitg1 = true;
      } else {
        if (b_i + 1 == l) {
          wr[b_i] = h[3 * b_i + b_i];
          wi[b_i] = 0.0F;
        } else if (l == b_i) {
          kdefl = 3 * b_i + b_i;
          s = h[kdefl - 1];
          its = (b_i - 1) * 3 + b_i;
          h22 = h[its];
          aa = h[kdefl];
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlanv2(&h[its - 1], &s, &h22, &aa, &wr[b_i - 1], &wi[b_i
            - 1], &bb, &tst, &h12, &h21s);
          wr[b_i] = bb;
          wi[b_i] = tst;
          h[kdefl - 1] = s;
          h[its] = h22;
          h[kdefl] = aa;
        }

        kdefl = 0;
        b_i = l - 2;
      }
    }

    if (*info != 0) {
      h[2] = 0.0F;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[3], int32_T iA0)
{
  int32_T b_i;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (b_i = 0; b_i < m; b_i++) {
      int32_T tmp;
      tmp = (b_i + iA0) - 1;
      A[tmp] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard(const real32_T A[9], creal32_T V[3])
{
  int32_T b_k;
  int32_T d_i;
  int32_T d_iy;
  int32_T exitg2;
  int32_T exitg3;
  int32_T exitg4;
  int32_T exitg5;
  int32_T g_k;
  int32_T ica;
  int32_T ira;
  int32_T kend;
  int32_T l;
  real32_T b_A[9];
  real32_T wi[3];
  real32_T wr[3];
  real32_T absxk;
  real32_T anrm;
  real32_T b_absxk;
  real32_T c;
  real32_T g;
  real32_T r;
  real32_T s;
  real32_T scale;
  real32_T t;
  boolean_T exitg1;
  boolean_T exitg6;
  boolean_T exitg7;
  boolean_T notdone;
  boolean_T scalea;
  boolean_T skipThisColumn;
  for (b_k = 0; b_k < 9; b_k++) {
    b_A[b_k] = A[b_k];
  }

  anrm = 0.0F;
  b_k = 0;
  exitg1 = false;
  while ((!exitg1) && (b_k < 9)) {
    absxk = fabsf(A[b_k]);
    if (rtIsNaNF(absxk)) {
      anrm = (rtNaNF);
      exitg1 = true;
    } else {
      if (absxk > anrm) {
        anrm = absxk;
      }

      b_k++;
    }
  }

  if (rtIsInfF(anrm) || rtIsNaNF(anrm)) {
    V[0].re = (rtNaNF);
    V[0].im = 0.0F;
    V[1].re = (rtNaNF);
    V[1].im = 0.0F;
    V[2].re = (rtNaNF);
    V[2].im = 0.0F;
  } else {
    absxk = anrm;
    scalea = false;
    if ((anrm > 0.0F) && (anrm < 9.09494702E-13F)) {
      scalea = true;
      absxk = 9.09494702E-13F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(anrm, absxk, b_A);
    } else if (anrm > 1.09951163E+12F) {
      scalea = true;
      absxk = 1.09951163E+12F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(anrm, absxk, b_A);
    }

    wr[0] = 1.0F;
    wr[1] = 1.0F;
    wr[2] = 1.0F;
    b_k = 1;
    l = 3;
    notdone = true;
    do {
      exitg5 = 0;
      if (notdone) {
        notdone = false;
        kend = l;
        do {
          exitg4 = 0;
          if (kend > 0) {
            skipThisColumn = false;
            d_i = 0;
            exitg6 = false;
            while ((!exitg6) && (d_i <= l - 1)) {
              if ((d_i + 1 == kend) || (!(b_A[(3 * d_i + kend) - 1] != 0.0F))) {
                d_i++;
              } else {
                skipThisColumn = true;
                exitg6 = true;
              }
            }

            if (skipThisColumn) {
              kend--;
            } else {
              wr[l - 1] = (real32_T)kend;
              if (kend != l) {
                d_iy = (kend - 1) * 3;
                ica = (l - 1) * 3;
                for (ira = 0; ira < l; ira++) {
                  g_k = d_iy + ira;
                  c = b_A[g_k];
                  d_i = ica + ira;
                  b_A[g_k] = b_A[d_i];
                  b_A[d_i] = c;
                }

                c = b_A[kend - 1];
                b_A[kend - 1] = b_A[l - 1];
                b_A[l - 1] = c;
                c = b_A[kend + 2];
                b_A[kend + 2] = b_A[l + 2];
                b_A[l + 2] = c;
                c = b_A[kend + 5];
                b_A[kend + 5] = b_A[l + 5];
                b_A[l + 5] = c;
              }

              exitg4 = 1;
            }
          } else {
            exitg4 = 2;
          }
        } while (exitg4 == 0);

        if (exitg4 == 1) {
          if (l == 1) {
            b_k = 1;
            l = 1;
            exitg5 = 1;
          } else {
            l--;
            notdone = true;
          }
        }
      } else {
        notdone = true;
        while (notdone) {
          notdone = false;
          kend = b_k;
          exitg6 = false;
          while ((!exitg6) && (kend <= l)) {
            skipThisColumn = false;
            d_i = b_k;
            exitg7 = false;
            while ((!exitg7) && (d_i <= l)) {
              if ((d_i == kend) || (!(b_A[((kend - 1) * 3 + d_i) - 1] != 0.0F))) {
                d_i++;
              } else {
                skipThisColumn = true;
                exitg7 = true;
              }
            }

            if (skipThisColumn) {
              kend++;
            } else {
              wr[b_k - 1] = (real32_T)kend;
              if (kend != b_k) {
                ica = (kend - 1) * 3;
                d_iy = (b_k - 1) * 3;
                for (ira = 0; ira < l; ira++) {
                  g_k = ica + ira;
                  c = b_A[g_k];
                  d_i = d_iy + ira;
                  b_A[g_k] = b_A[d_i];
                  b_A[d_i] = c;
                }

                kend = (d_iy + kend) - 1;
                d_iy = (d_iy + b_k) - 1;
                ica = (uint8_T)(4 - b_k);
                for (ira = 0; ira < ica; ira++) {
                  g_k = ira * 3 + kend;
                  c = b_A[g_k];
                  d_i = ira * 3 + d_iy;
                  b_A[g_k] = b_A[d_i];
                  b_A[d_i] = c;
                }
              }

              b_k++;
              notdone = true;
              exitg6 = true;
            }
          }
        }

        notdone = false;
        exitg5 = 2;
      }
    } while (exitg5 == 0);

    if (exitg5 == 1) {
    } else {
      exitg1 = false;
      while ((!exitg1) && (!notdone)) {
        notdone = true;
        d_i = b_k - 1;
        do {
          exitg3 = 0;
          if (d_i + 1 <= l) {
            kend = (l - b_k) + 1;
            c = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2(kend, b_A, d_i * 3 + b_k);
            d_iy = (b_k - 1) * 3 + d_i;
            r = 0.0F;
            if (kend >= 1) {
              if (kend == 1) {
                r = fabsf(b_A[d_iy]);
              } else {
                scale = 1.29246971E-26F;
                kend = ((kend - 1) * 3 + d_iy) + 1;
                for (ica = d_iy + 1; ica <= kend; ica += 3) {
                  b_absxk = fabsf(b_A[ica - 1]);
                  if (b_absxk > scale) {
                    t = scale / b_absxk;
                    r = r * t * t + 1.0F;
                    scale = b_absxk;
                  } else {
                    t = b_absxk / scale;
                    r += t * t;
                  }
                }

                mw_arm_sqrt_f32(r, &r);
                r *= scale;
              }
            }

            kend = d_i * 3;
            ica = 1;
            if (l > 1) {
              scale = fabsf(b_A[kend]);
              for (ira = 2; ira <= l; ira++) {
                b_absxk = fabsf(b_A[(kend + ira) - 1]);
                if (b_absxk > scale) {
                  ica = ira;
                  scale = b_absxk;
                }
              }
            }

            scale = fabsf(b_A[(3 * d_i + ica) - 1]);
            ica = 4 - b_k;
            if (4 - b_k < 1) {
              ira = 0;
            } else {
              ira = 1;
              if (4 - b_k > 1) {
                b_absxk = fabsf(b_A[d_iy]);
                for (g_k = 2; g_k <= ica; g_k++) {
                  t = fabsf(b_A[(g_k - 1) * 3 + d_iy]);
                  if (t > b_absxk) {
                    ira = g_k;
                    b_absxk = t;
                  }
                }
              }
            }

            t = fabsf(b_A[((ira + b_k) - 2) * 3 + d_i]);
            if ((c == 0.0F) || (r == 0.0F)) {
              d_i++;
            } else {
              g = r / 2.0F;
              b_absxk = 1.0F;
              s = c + r;
              do {
                exitg2 = 0;
                if ((c < g) && (fmaxf(b_absxk, fmaxf(c, scale)) < 5.0706024E+30F) && (fminf(r, fminf(g, t)) >
                     1.97215226E-31F)) {
                  if (rtIsNaNF(((((c + b_absxk) + scale) + r) + g) + t)) {
                    exitg2 = 1;
                  } else {
                    b_absxk *= 2.0F;
                    c *= 2.0F;
                    scale *= 2.0F;
                    r /= 2.0F;
                    g /= 2.0F;
                    t /= 2.0F;
                  }
                } else {
                  g = c / 2.0F;
                  while ((g >= r) && (fmaxf(r, t) < 5.0706024E+30F) && (fminf(fminf(b_absxk, c), fminf(g,
                            scale)) > 1.97215226E-31F)) {
                    b_absxk /= 2.0F;
                    c /= 2.0F;
                    g /= 2.0F;
                    scale /= 2.0F;
                    r *= 2.0F;
                    t *= 2.0F;
                  }

                  if ((c + r >= 0.95F * s) || ((b_absxk < 1.0F) && (wr[d_i] < 1.0F) && (b_absxk * wr[d_i] <=
                        9.86076132E-32F)) || ((b_absxk > 1.0F) && (wr[d_i] > 1.0F) && (wr[d_i] >=
                        1.01412048E+31F / b_absxk))) {
                  } else {
                    c = 1.0F / b_absxk;
                    wr[d_i] *= b_absxk;
                    ica = d_iy + 1;
                    d_iy = ((3 - b_k) * 3 + d_iy) + 1;
                    for (ira = ica; ira <= d_iy; ira += 3) {
                      b_A[ira - 1] *= c;
                    }

                    d_iy = kend + l;
                    for (ica = kend + 1; ica <= d_iy; ica++) {
                      b_A[ica - 1] *= b_absxk;
                    }

                    notdone = false;
                  }

                  exitg2 = 2;
                }
              } while (exitg2 == 0);

              if (exitg2 == 1) {
                exitg3 = 2;
              } else {
                d_i++;
              }
            }
          } else {
            exitg3 = 1;
          }
        } while (exitg3 == 0);

        if (exitg3 == 1) {
        } else {
          exitg1 = true;
        }
      }
    }

    MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd(b_A, b_k, l);
    c = 1.0F;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr(b_k, l, b_A, &c, &d_i, wr, wi);
    if (scalea) {
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(absxk, anrm, 3 - d_i, wr, d_i + 1);
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(absxk, anrm, 3 - d_i, wi, d_i + 1);
      if (d_i != 0) {
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(absxk, anrm, b_k - 1, wr, 1);
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(absxk, anrm, b_k - 1, wi, 1);
      }
    }

    if (d_i != 0) {
      for (l = b_k; l <= d_i; l++) {
        wr[l - 1] = (rtNaNF);
        wi[l - 1] = 0.0F;
      }
    }

    V[0].re = wr[0];
    V[0].im = wi[0];
    V[1].re = wr[1];
    V[1].im = wi[1];
    V[2].re = wr[2];
    V[2].im = wi[2];
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fb(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[2], int32_T iA0)
{
  int32_T b_i;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (b_i = 0; b_i < m; b_i++) {
      int32_T tmp;
      tmp = (b_i + iA0) - 1;
      A[tmp] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(real32_T a, real32_T b, real32_T c, real32_T
  *rt1, real32_T *rt2)
{
  real32_T ab;
  real32_T acmn;
  real32_T acmx;
  real32_T adf;
  real32_T sm;
  real32_T tmp;
  sm = a + c;
  adf = fabsf(a - c);
  ab = fabsf(b + b);
  if (fabsf(a) > fabsf(c)) {
    acmx = a;
    acmn = c;
  } else {
    acmx = c;
    acmn = a;
  }

  if (adf > ab) {
    ab /= adf;
    mw_arm_sqrt_f32(ab * ab + 1.0F, &tmp);
    adf *= tmp;
  } else if (adf < ab) {
    adf /= ab;
    mw_arm_sqrt_f32(adf * adf + 1.0F, &tmp);
    adf = tmp * ab;
  } else {
    adf = ab * 1.41421354F;
  }

  if (sm < 0.0F) {
    *rt1 = (sm - adf) * 0.5F;
    *rt2 = acmx / *rt1 * acmn - b / *rt1 * b;
  } else if (sm > 0.0F) {
    *rt1 = (sm + adf) * 0.5F;
    *rt2 = acmx / *rt1 * acmn - b / *rt1 * b;
  } else {
    *rt1 = 0.5F * adf;
    *rt2 = -0.5F * adf;
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort(real32_T x[3], int32_T xstart, int32_T
  xend)
{
  int32_T k;
  for (k = xstart + 1; k <= xend; k++) {
    int32_T idx;
    real32_T xc;
    boolean_T exitg1;
    xc = x[k - 1];
    idx = k - 1;
    exitg1 = false;
    while ((!exitg1) && (idx >= xstart)) {
      real32_T tmp;
      tmp = x[idx - 1];
      if (xc < tmp) {
        x[idx] = tmp;
        idx--;
      } else {
        exitg1 = true;
      }
    }

    x[idx] = xc;
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static int32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf(real32_T d[3], real32_T e[2])
{
  int32_T b_anorm_tmp;
  int32_T exitg1;
  int32_T exitg3;
  int32_T exitg4;
  int32_T info;
  int32_T iscale;
  int32_T jtot;
  int32_T l;
  int32_T l1;
  int32_T lend;
  int32_T lendsv_tmp;
  int32_T lsv;
  int32_T m;
  int32_T n_tmp;
  real32_T anorm;
  real32_T b_anorm;
  real32_T b_gamma;
  real32_T c;
  real32_T oldc;
  real32_T p;
  real32_T r;
  real32_T rte;
  real32_T s;
  boolean_T exitg2;
  info = 0;
  jtot = 0;
  l1 = 1;
  do {
    exitg1 = 0;
    if (l1 > 3) {
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort(d, 1, 3);
      exitg1 = 1;
    } else {
      if (l1 > 1) {
        e[l1 - 2] = 0.0F;
      }

      m = l1;
      exitg2 = false;
      while ((!exitg2) && (m < 3)) {
        mw_arm_sqrt_f32(fabsf(d[m - 1]), &b_anorm);
        mw_arm_sqrt_f32(fabsf(d[m]), &anorm);
        if (fabsf(e[m - 1]) <= b_anorm * anorm * 1.1920929E-7F) {
          e[m - 1] = 0.0F;
          exitg2 = true;
        } else {
          m++;
        }
      }

      l = l1;
      lsv = l1;
      lend = m;
      lendsv_tmp = m + 1;
      l1 = m + 1;
      if (m == l) {
      } else {
        n_tmp = m - l;
        if (n_tmp + 1 <= 0) {
          anorm = 0.0F;
        } else {
          anorm = fabsf(d[(l + n_tmp) - 1]);
          iscale = -1;
          exitg2 = false;
          while ((!exitg2) && (iscale + 1 <= n_tmp - 1)) {
            b_anorm_tmp = l + iscale;
            b_anorm = fabsf(d[b_anorm_tmp]);
            if (rtIsNaNF(b_anorm)) {
              anorm = (rtNaNF);
              exitg2 = true;
            } else {
              if (b_anorm > anorm) {
                anorm = b_anorm;
              }

              b_anorm = fabsf(e[b_anorm_tmp]);
              if (rtIsNaNF(b_anorm)) {
                anorm = (rtNaNF);
                exitg2 = true;
              } else {
                if (b_anorm > anorm) {
                  anorm = b_anorm;
                }

                iscale++;
              }
            }
          }
        }

        if (anorm == 0.0F) {
        } else {
          iscale = 0;
          if (anorm > 3.07445744E+18F) {
            iscale = 1;
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(anorm, 3.07445744E+18F, n_tmp + 1, d, l);
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fb(anorm, 3.07445744E+18F, n_tmp, e, l);
          } else if (anorm < 7.62939453E-6F) {
            iscale = 2;
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(anorm, 7.62939453E-6F, n_tmp + 1, d, l);
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fb(anorm, 7.62939453E-6F, n_tmp, e, l);
          }

          for (n_tmp = l; n_tmp < m; n_tmp++) {
            rte = e[n_tmp - 1];
            e[n_tmp - 1] = rte * rte;
          }

          if (fabsf(d[m - 1]) < fabsf(d[l - 1])) {
            lend = lsv;
            l = m;
          }

          if (lend >= l) {
            do {
              exitg4 = 0;
              if (l != lend) {
                m = l;
                while ((m < lend) && (!(fabsf(e[m - 1]) <= fabsf(d[m - 1]) * 1.42108547E-14F * fabsf(d[m]))))
                {
                  m++;
                }
              } else {
                m = lend;
              }

              if (m < lend) {
                e[m - 1] = 0.0F;
              }

              if (m == l) {
                l++;
                if (l > lend) {
                  exitg4 = 1;
                }
              } else if (l + 1 == m) {
                mw_arm_sqrt_f32(e[l - 1], &b_anorm);
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(d[l - 1], b_anorm, d[l], &d[l - 1], &rte);
                d[l] = rte;
                e[l - 1] = 0.0F;
                l += 2;
                if (l > lend) {
                  exitg4 = 1;
                }
              } else if (jtot == 90) {
                exitg4 = 1;
              } else {
                jtot++;
                mw_arm_sqrt_f32(e[l - 1], &rte);
                c = d[l - 1];
                b_anorm = (d[l] - c) / (2.0F * rte);
                s = rt_hypotf_snf(b_anorm, 1.0F);
                if (!(b_anorm >= 0.0F)) {
                  s = -s;
                }

                b_anorm = c - rte / (b_anorm + s);
                c = 1.0F;
                s = 0.0F;
                b_gamma = d[m - 1] - b_anorm;
                p = b_gamma * b_gamma;
                for (n_tmp = m - 1; n_tmp >= l; n_tmp--) {
                  rte = e[n_tmp - 1];
                  r = p + rte;
                  if (m - 1 != n_tmp) {
                    e[1] = s * r;
                  }

                  oldc = c;
                  c = p / r;
                  s = rte / r;
                  p = b_gamma;
                  r = d[n_tmp - 1];
                  b_gamma = (r - b_anorm) * c - s * b_gamma;
                  d[n_tmp] = (r - b_gamma) + p;
                  if (c != 0.0F) {
                    p = b_gamma * b_gamma / c;
                  } else {
                    p = oldc * rte;
                  }
                }

                e[l - 1] = s * p;
                d[l - 1] = b_anorm + b_gamma;
              }
            } while (exitg4 == 0);
          } else {
            do {
              exitg3 = 0;
              m = l;
              while ((m > lend) && (!(fabsf(e[m - 2]) <= fabsf(d[m - 1]) * 1.42108547E-14F * fabsf(d[m - 2]))))
              {
                m--;
              }

              if (m > lend) {
                e[m - 2] = 0.0F;
              }

              if (m == l) {
                l--;
                if (l < lend) {
                  exitg3 = 1;
                }
              } else if (l - 1 == m) {
                mw_arm_sqrt_f32(e[l - 2], &b_anorm);
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(d[l - 1], b_anorm, d[l - 2], &d[l - 1], &rte);
                d[l - 2] = rte;
                e[l - 2] = 0.0F;
                l -= 2;
                if (l < lend) {
                  exitg3 = 1;
                }
              } else if (jtot == 90) {
                exitg3 = 1;
              } else {
                jtot++;
                mw_arm_sqrt_f32(e[l - 2], &rte);
                c = d[l - 1];
                b_anorm = (d[l - 2] - c) / (2.0F * rte);
                s = rt_hypotf_snf(b_anorm, 1.0F);
                if (!(b_anorm >= 0.0F)) {
                  s = -s;
                }

                b_anorm = c - rte / (b_anorm + s);
                c = 1.0F;
                s = 0.0F;
                b_gamma = d[m - 1] - b_anorm;
                p = b_gamma * b_gamma;
                for (n_tmp = m; n_tmp < l; n_tmp++) {
                  rte = e[n_tmp - 1];
                  r = p + rte;
                  if (n_tmp != m) {
                    e[0] = s * r;
                  }

                  oldc = c;
                  c = p / r;
                  s = rte / r;
                  p = b_gamma;
                  b_gamma = (d[n_tmp] - b_anorm) * c - s * b_gamma;
                  d[n_tmp - 1] = (d[n_tmp] - b_gamma) + p;
                  if (c != 0.0F) {
                    p = b_gamma * b_gamma / c;
                  } else {
                    p = oldc * rte;
                  }
                }

                e[l - 2] = s * p;
                d[l - 1] = b_anorm + b_gamma;
              }
            } while (exitg3 == 0);
          }

          switch (iscale) {
           case 1:
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(3.07445744E+18F, anorm, lendsv_tmp - lsv, d,
              lsv);
            break;

           case 2:
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_f(7.62939453E-6F, anorm, lendsv_tmp - lsv, d,
              lsv);
            break;
          }

          if (jtot >= 90) {
            if (e[0] != 0.0F) {
              info = 1;
            }

            if (e[1] != 0.0F) {
              info++;
            }

            exitg1 = 1;
          }
        }
      }
    }
  } while (exitg1 == 0);

  return info;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig(const real32_T A[9], creal32_T V[3])
{
  int32_T b_jj;
  int32_T c_i;
  int32_T d_tmp;
  int32_T exitg1;
  int32_T i;
  int32_T ii;
  int32_T k;
  int32_T tau_tmp;
  int32_T temp1_tmp;
  real32_T b_A[9];
  real32_T a__3[3];
  real32_T wi[3];
  real32_T e[2];
  real32_T tau[2];
  real32_T absx;
  real32_T anrm;
  real32_T tau_tmp_p;
  real32_T temp1;
  real32_T temp2;
  boolean_T exitg2;
  boolean_T iscale;
  iscale = true;
  for (k = 0; k < 9; k++) {
    if (iscale && (rtIsInfF(A[k]) || rtIsNaNF(A[k]))) {
      iscale = false;
    }
  }

  if (!iscale) {
    V[0].re = (rtNaNF);
    V[0].im = 0.0F;
    V[1].re = (rtNaNF);
    V[1].im = 0.0F;
    V[2].re = (rtNaNF);
    V[2].im = 0.0F;
  } else {
    iscale = true;
    k = 0;
    exitg2 = false;
    while ((!exitg2) && (k < 3)) {
      i = 0;
      do {
        exitg1 = 0;
        if (i <= k) {
          if (!(A[3 * k + i] == A[3 * i + k])) {
            iscale = false;
            exitg1 = 1;
          } else {
            i++;
          }
        } else {
          k++;
          exitg1 = 2;
        }
      } while (exitg1 == 0);

      if (exitg1 == 1) {
        exitg2 = true;
      }
    }

    if (iscale) {
      for (k = 0; k < 9; k++) {
        b_A[k] = A[k];
      }

      anrm = 0.0F;
      k = 0;
      exitg2 = false;
      while ((!exitg2) && (k < 3)) {
        i = 0;
        do {
          exitg1 = 0;
          if (i <= k) {
            absx = fabsf(A[3 * k + i]);
            if (rtIsNaNF(absx)) {
              anrm = (rtNaNF);
              exitg1 = 1;
            } else {
              if (absx > anrm) {
                anrm = absx;
              }

              i++;
            }
          } else {
            k++;
            exitg1 = 2;
          }
        } while (exitg1 == 0);

        if (exitg1 == 1) {
          exitg2 = true;
        }
      }

      if (rtIsInfF(anrm) || rtIsNaNF(anrm)) {
        a__3[0] = (rtNaNF);
        a__3[1] = (rtNaNF);
        a__3[2] = (rtNaNF);
      } else {
        iscale = false;
        if ((anrm > 0.0F) && (anrm < 3.14018486E-16F)) {
          iscale = true;
          anrm = 3.14018486E-16F / anrm;
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(1.0F, anrm, b_A);
        } else if (anrm > 3.18452578E+15F) {
          iscale = true;
          anrm = 3.18452578E+15F / anrm;
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl(1.0F, anrm, b_A);
        }

        for (k = 0; k < 2; k++) {
          i = 3 * k + k;
          e[k] = b_A[i + 1];
          absx = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg(2 - k, &e[k], b_A, k * 3 + 3);
          if (absx != 0.0F) {
            b_A[i + 1] = 1.0F;
            for (c_i = k + 1; c_i < 3; c_i++) {
              tau[c_i - 1] = 0.0F;
            }

            c_i = 1 - k;
            d_tmp = 2 - k;
            for (b_jj = 0; b_jj <= c_i; b_jj++) {
              temp1_tmp = k + b_jj;
              temp1 = b_A[(3 * k + temp1_tmp) + 1] * absx;
              temp2 = 0.0F;
              tau_tmp = (temp1_tmp + 1) * 3;
              tau[temp1_tmp] += b_A[((tau_tmp + k) + b_jj) + 1] * temp1;
              for (ii = b_jj + 2; ii <= d_tmp; ii++) {
                tau_tmp_p = b_A[tau_tmp + 2];
                tau[1] += tau_tmp_p * temp1;
                temp2 += b_A[3 * k + 2] * tau_tmp_p;
              }

              tau[temp1_tmp] += absx * temp2;
            }

            temp1 = 0.0F;
            for (temp1_tmp = 0; temp1_tmp < d_tmp; temp1_tmp++) {
              temp1 += b_A[(i + temp1_tmp) + 1] * tau[k + temp1_tmp];
            }

            temp1 *= -0.5F * absx;
            if (!(temp1 == 0.0F)) {
              for (temp1_tmp = 0; temp1_tmp < d_tmp; temp1_tmp++) {
                tau_tmp = k + temp1_tmp;
                tau[tau_tmp] += b_A[(i + temp1_tmp) + 1] * temp1;
              }
            }

            for (tau_tmp = 0; tau_tmp <= c_i; tau_tmp++) {
              temp1_tmp = k + tau_tmp;
              temp1 = b_A[(3 * k + temp1_tmp) + 1];
              temp2 = tau[temp1_tmp];
              tau_tmp_p = temp2 * temp1;
              b_jj = (temp1_tmp + 1) * 3;
              b_A[(temp1_tmp + b_jj) + 1] = (b_A[((b_jj + k) + tau_tmp) + 1] - tau_tmp_p) - tau_tmp_p;
              for (temp1_tmp = tau_tmp + 2; temp1_tmp <= d_tmp; temp1_tmp++) {
                b_A[b_jj + 2] = (b_A[b_jj + 2] - tau[1] * temp1) - b_A[3 * k + 2] * temp2;
              }
            }
          }

          b_A[i + 1] = e[k];
          a__3[k] = b_A[i];
          tau[k] = absx;
        }

        a__3[2] = b_A[8];
        k = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf(a__3, e);
        if (k != 0) {
          a__3[0] = (rtNaNF);
          a__3[1] = (rtNaNF);
          a__3[2] = (rtNaNF);
        } else if (iscale) {
          anrm = 1.0F / anrm;
          a__3[0] *= anrm;
          a__3[1] *= anrm;
          a__3[2] *= anrm;
        }
      }

      V[0].re = a__3[0];
      V[0].im = 0.0F;
      V[1].re = a__3[1];
      V[1].im = 0.0F;
      V[2].re = a__3[2];
      V[2].im = 0.0F;
    } else {
      iscale = true;
      k = 0;
      exitg2 = false;
      while ((!exitg2) && (k < 3)) {
        i = 0;
        do {
          exitg1 = 0;
          if (i <= k) {
            if (!(A[3 * k + i] == -A[3 * i + k])) {
              iscale = false;
              exitg1 = 1;
            } else {
              i++;
            }
          } else {
            k++;
            exitg1 = 2;
          }
        } while (exitg1 == 0);

        if (exitg1 == 1) {
          exitg2 = true;
        }
      }

      if (iscale) {
        for (k = 0; k < 9; k++) {
          b_A[k] = A[k];
        }

        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd(b_A, 1, 3);
        anrm = 1.0F;
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr(1, 3, b_A, &anrm, &k, a__3, wi);
        i = (uint8_T)k;
        for (c_i = 0; c_i < i; c_i++) {
          V[c_i].re = (rtNaNF);
          V[c_i].im = 0.0F;
        }

        for (i = k + 1; i < 4; i++) {
          V[i - 1].re = 0.0F;
          V[i - 1].im = wi[i - 1];
        }
      } else {
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard(A, V);
      }
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_minimum(const real32_T x[3])
{
  int32_T idx;
  int32_T k;
  real32_T ex;
  if (!rtIsNaNF(x[0])) {
    idx = 1;
  } else {
    boolean_T exitg1;
    idx = 0;
    k = 2;
    exitg1 = false;
    while ((!exitg1) && (k <= 3)) {
      if (!rtIsNaNF(x[k - 1])) {
        idx = k;
        exitg1 = true;
      } else {
        k++;
      }
    }
  }

  if (idx == 0) {
    ex = x[0];
  } else {
    ex = x[idx - 1];
    for (k = idx + 1; k < 4; k++) {
      real32_T x_p;
      x_p = x[k - 1];
      if (ex > x_p) {
        ex = x_p;
      }
    }
  }

  return ex;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(real32_T cfrom, real32_T cto, real32_T A[36])
{
  int32_T i;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (i = 0; i < 36; i++) {
      A[i] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_cc(int32_T n, const real32_T x[36], int32_T
  ix0)
{
  int32_T k;
  real32_T absxk;
  real32_T y;
  y = 0.0F;
  if (n >= 1) {
    if (n == 1) {
      y = fabsf(x[ix0 - 1]);
    } else {
      int32_T kend;
      real32_T scale;
      scale = 1.29246971E-26F;
      kend = (ix0 + n) - 1;
      for (k = ix0; k <= kend; k++) {
        absxk = fabsf(x[k - 1]);
        if (absxk > scale) {
          real32_T t;
          t = scale / absxk;
          y = y * t * t + 1.0F;
          scale = absxk;
        } else {
          real32_T t;
          t = absxk / scale;
          y += t * t;
        }
      }

      mw_arm_sqrt_f32(y, &absxk);
      y = scale * absxk;
    }
  }

  return y;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_ik(int32_T n, real32_T *alpha1, real32_T x
  [36], int32_T ix0)
{
  int32_T c;
  int32_T d_tmp;
  int32_T knt;
  real32_T a;
  real32_T tau;
  real32_T xnorm;
  tau = 0.0F;
  if (n > 0) {
    xnorm = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_cc(n - 1, x, ix0);
    if (xnorm != 0.0F) {
      xnorm = rt_hypotf_snf(*alpha1, xnorm);
      if (*alpha1 >= 0.0F) {
        xnorm = -xnorm;
      }

      if (fabsf(xnorm) < 9.86076132E-32F) {
        knt = 0;
        d_tmp = (ix0 + n) - 2;
        do {
          knt++;
          for (c = ix0; c <= d_tmp; c++) {
            x[c - 1] *= 1.01412048E+31F;
          }

          xnorm *= 1.01412048E+31F;
          *alpha1 *= 1.01412048E+31F;
        } while ((fabsf(xnorm) < 9.86076132E-32F) && (knt < 20));

        xnorm = rt_hypotf_snf(*alpha1, MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_cc(n - 1, x, ix0));
        if (*alpha1 >= 0.0F) {
          xnorm = -xnorm;
        }

        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        for (c = ix0; c <= d_tmp; c++) {
          x[c - 1] *= a;
        }

        for (c = 0; c < knt; c++) {
          xnorm *= 9.86076132E-32F;
        }

        *alpha1 = xnorm;
      } else {
        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0F / (*alpha1 - xnorm);
        c = (ix0 + n) - 2;
        for (knt = ix0; knt <= c; knt++) {
          x[knt - 1] *= a;
        }

        *alpha1 = xnorm;
      }
    }
  }

  return tau;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd_m(real32_T a[36], int32_T ilo, int32_T ihi)
{
  int32_T b;
  int32_T b_ia;
  int32_T b_lastv;
  int32_T b_tmp;
  int32_T d;
  int32_T e;
  int32_T exitg1;
  int32_T ia;
  int32_T in;
  int32_T ix;
  int32_T lastc;
  int32_T lastv;
  int32_T rowleft;
  real32_T work[6];
  real32_T tau[5];
  real32_T alpha1;
  real32_T tau_p;
  real32_T temp;
  boolean_T exitg2;
  if ((ihi - ilo) + 1 > 1) {
    if ((uint8_T)(ilo - 1) - 1 >= 0) {
      memset(&tau[0], 0, (uint8_T)(ilo - 1) * sizeof(real32_T));
    }

    for (b = ihi; b < 6; b++) {
      tau[b - 1] = 0.0F;
    }

    for (b = 0; b < 6; b++) {
      work[b] = 0.0F;
    }

    for (b = ilo; b < ihi; b++) {
      lastv = (b - 1) * 6;
      in = b * 6;
      b_tmp = lastv + b;
      alpha1 = a[b_tmp];
      if (b + 2 <= 6) {
        lastc = b + 2;
      } else {
        lastc = 6;
      }

      b_lastv = ihi - b;
      tau_p = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_ik(b_lastv, &alpha1, a, lastv + lastc);
      tau[b - 1] = tau_p;
      a[b_tmp] = 1.0F;
      if (tau_p != 0.0F) {
        lastv = b_lastv;
        lastc = b_tmp + b_lastv;
        while ((lastv > 0) && (a[lastc - 1] == 0.0F)) {
          lastv--;
          lastc--;
        }

        lastc = ihi;
        exitg2 = false;
        while ((!exitg2) && (lastc > 0)) {
          rowleft = in + lastc;
          b_ia = rowleft;
          do {
            exitg1 = 0;
            if (b_ia <= (lastv - 1) * 6 + rowleft) {
              if (a[b_ia - 1] != 0.0F) {
                exitg1 = 1;
              } else {
                b_ia += 6;
              }
            } else {
              lastc--;
              exitg1 = 2;
            }
          } while (exitg1 == 0);

          if (exitg1 == 1) {
            exitg2 = true;
          }
        }
      } else {
        lastv = 0;
        lastc = 0;
      }

      if (lastv > 0) {
        if (lastc != 0) {
          memset(&work[0], 0, (uint8_T)lastc * sizeof(real32_T));
          ix = b_tmp;
          d = ((lastv - 1) * 6 + in) + 1;
          for (b_ia = in + 1; b_ia <= d; b_ia += 6) {
            e = (b_ia + lastc) - 1;
            for (ia = b_ia; ia <= e; ia++) {
              rowleft = ia - b_ia;
              work[rowleft] += a[ia - 1] * a[ix];
            }

            ix++;
          }
        }

        tau_p = -tau[b - 1];
        if (!(tau_p == 0.0F)) {
          rowleft = in + 1;
          ia = (uint8_T)lastv;
          for (lastv = 0; lastv < ia; lastv++) {
            temp = a[b_tmp + lastv];
            if (temp != 0.0F) {
              temp *= tau_p;
              ix = (lastc + rowleft) - 1;
              for (b_ia = rowleft; b_ia <= ix; b_ia++) {
                a[b_ia - 1] += work[b_ia - rowleft] * temp;
              }
            }

            rowleft += 6;
          }
        }
      }

      in = (b + in) + 1;
      tau_p = tau[b - 1];
      if (tau_p != 0.0F) {
        lastc = b_tmp + b_lastv;
        while ((b_lastv > 0) && (a[lastc - 1] == 0.0F)) {
          b_lastv--;
          lastc--;
        }

        lastc = 6 - b;
        exitg2 = false;
        while ((!exitg2) && (lastc > 0)) {
          lastv = (lastc - 1) * 6 + in;
          rowleft = lastv;
          do {
            exitg1 = 0;
            if (rowleft <= (lastv + b_lastv) - 1) {
              if (a[rowleft - 1] != 0.0F) {
                exitg1 = 1;
              } else {
                rowleft++;
              }
            } else {
              lastc--;
              exitg1 = 2;
            }
          } while (exitg1 == 0);

          if (exitg1 == 1) {
            exitg2 = true;
          }
        }
      } else {
        b_lastv = 0;
        lastc = 0;
      }

      if (b_lastv > 0) {
        if (lastc != 0) {
          memset(&work[0], 0, (uint8_T)lastc * sizeof(real32_T));
          b_ia = (lastc - 1) * 6 + in;
          for (lastv = in; lastv <= b_ia; lastv += 6) {
            temp = 0.0F;
            ia = (lastv + b_lastv) - 1;
            for (rowleft = lastv; rowleft <= ia; rowleft++) {
              temp += a[(b_tmp + rowleft) - lastv] * a[rowleft - 1];
            }

            rowleft = div_nde_s32_floor(lastv - in, 6);
            work[rowleft] += temp;
          }
        }

        if (!(-tau_p == 0.0F)) {
          rowleft = (uint8_T)lastc;
          for (lastc = 0; lastc < rowleft; lastc++) {
            temp = work[lastc];
            if (temp != 0.0F) {
              temp *= -tau_p;
              b_ia = b_lastv + in;
              for (lastv = in; lastv < b_ia; lastv++) {
                a[lastv - 1] += a[(b_tmp + lastv) - in] * temp;
              }
            }

            in += 6;
          }
        }
      }

      a[b_tmp] = alpha1;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr_e(int32_T ilo, int32_T ihi, real32_T h[36],
  real32_T *z, int32_T *info, real32_T wr[6], real32_T wi[6])
{
  int32_T b_i;
  int32_T d_k;
  int32_T h_tmp;
  int32_T its;
  int32_T ix0;
  int32_T k;
  int32_T kdefl;
  int32_T l;
  int32_T m;
  int32_T n;
  int32_T nr;
  int32_T s_tmp;
  real32_T v[3];
  real32_T aa;
  real32_T bb;
  real32_T h11;
  real32_T h12;
  real32_T h21s;
  real32_T s;
  real32_T s_tmp_p;
  real32_T smlnum;
  real32_T sum;
  real32_T tst;
  boolean_T converged;
  boolean_T exitg1;
  boolean_T exitg2;
  boolean_T exitg3;
  *z = 1.0F;
  *info = 0;
  l = (uint8_T)(ilo - 1);
  for (b_i = 0; b_i < l; b_i++) {
    wr[b_i] = h[6 * b_i + b_i];
    wi[b_i] = 0.0F;
  }

  for (b_i = ihi + 1; b_i < 7; b_i++) {
    wr[b_i - 1] = h[((b_i - 1) * 6 + b_i) - 1];
    wi[b_i - 1] = 0.0F;
  }

  if (ilo == ihi) {
    wr[ilo - 1] = h[((ilo - 1) * 6 + ilo) - 1];
    wi[ilo - 1] = 0.0F;
  } else {
    for (b_i = ilo; b_i <= ihi - 3; b_i++) {
      d_k = (b_i - 1) * 6 + b_i;
      h[d_k + 1] = 0.0F;
      h[d_k + 2] = 0.0F;
    }

    if (ilo <= ihi - 2) {
      h[(ihi + 6 * (ihi - 3)) - 1] = 0.0F;
    }

    smlnum = (real32_T)((ihi - ilo) + 1) / 1.1920929E-7F * 1.17549435E-38F;
    kdefl = 0;
    b_i = ihi - 1;
    exitg1 = false;
    while ((!exitg1) && (b_i + 1 >= ilo)) {
      l = ilo;
      converged = false;
      its = 0;
      exitg2 = false;
      while ((!exitg2) && (its < 301)) {
        k = b_i;
        exitg3 = false;
        while ((!exitg3) && (k + 1 > l)) {
          d_k = (k - 1) * 6 + k;
          h11 = fabsf(h[d_k]);
          if (h11 <= smlnum) {
            exitg3 = true;
          } else {
            m = 6 * k + k;
            aa = h[m];
            s = fabsf(aa);
            bb = h[d_k - 1];
            tst = fabsf(bb) + s;
            if (tst == 0.0F) {
              if (k - 1 >= ilo) {
                tst = fabsf(h[((k - 2) * 6 + k) - 1]);
              }

              if (k + 2 <= ihi) {
                tst += fabsf(h[m + 1]);
              }
            }

            if (h11 <= 1.1920929E-7F * tst) {
              bb = fabsf(bb - aa);
              aa = fmaxf(s, bb);
              bb = fminf(s, bb);
              s = aa + bb;
              tst = fabsf(h[m - 1]);
              if (fmaxf(h11, tst) / s * fminf(h11, tst) <= fmaxf(smlnum, aa / s * bb * 1.1920929E-7F)) {
                exitg3 = true;
              } else {
                k--;
              }
            } else {
              k--;
            }
          }
        }

        l = k + 1;
        if (k + 1 > ilo) {
          h[k + 6 * (k - 1)] = 0.0F;
        }

        if (k + 1 >= b_i) {
          converged = true;
          exitg2 = true;
        } else {
          kdefl++;
          if (kdefl - kdefl / 20 * 20 == 0) {
            s = fabsf(h[((b_i - 2) * 6 + b_i) - 1]) + fabsf(h[(b_i - 1) * 6 + b_i]);
            h11 = h[6 * b_i + b_i] + 0.75F * s;
            h12 = -0.4375F * s;
            tst = s;
            bb = h11;
          } else if (kdefl - kdefl / 10 * 10 == 0) {
            s_tmp = 6 * k + k;
            s = fabsf(h[((k + 1) * 6 + k) + 2]) + fabsf(h[s_tmp + 1]);
            h11 = 0.75F * s + h[s_tmp];
            h12 = -0.4375F * s;
            tst = s;
            bb = h11;
          } else {
            m = (b_i - 1) * 6 + b_i;
            h11 = h[m - 1];
            tst = h[m];
            m = 6 * b_i + b_i;
            h12 = h[m - 1];
            bb = h[m];
          }

          s = ((fabsf(h11) + fabsf(h12)) + fabsf(tst)) + fabsf(bb);
          if (s == 0.0F) {
            h11 = 0.0F;
            bb = 0.0F;
            aa = 0.0F;
            tst = 0.0F;
          } else {
            h11 /= s;
            bb /= s;
            aa = (h11 + bb) / 2.0F;
            h11 = (h11 - aa) * (bb - aa) - h12 / s * (tst / s);
            mw_arm_sqrt_f32(fabsf(h11), &tst);
            if (h11 >= 0.0F) {
              h11 = aa * s;
              aa = h11;
              bb = tst * s;
              tst = -bb;
            } else {
              h11 = aa + tst;
              aa -= tst;
              if (fabsf(h11 - bb) <= fabsf(aa - bb)) {
                h11 *= s;
                aa = h11;
              } else {
                aa *= s;
                h11 = aa;
              }

              bb = 0.0F;
              tst = 0.0F;
            }
          }

          m = b_i - 1;
          exitg3 = false;
          while ((!exitg3) && (m >= k + 1)) {
            s_tmp = (m - 1) * 6 + m;
            h21s = h[s_tmp];
            h12 = h[s_tmp - 1];
            s_tmp_p = h12 - aa;
            s = (fabsf(s_tmp_p) + fabsf(tst)) + fabsf(h21s);
            h21s /= s;
            s_tmp = 6 * m + m;
            v[0] = (s_tmp_p / s * s_tmp_p + h[s_tmp - 1] * h21s) - tst / s * bb;
            s = h[s_tmp];
            v[1] = (((h12 + s) - h11) - aa) * h21s;
            v[2] = h[s_tmp + 1] * h21s;
            s_tmp_p = (fabsf(v[0]) + fabsf(v[1])) + fabsf(v[2]);
            v[0] /= s_tmp_p;
            v[1] /= s_tmp_p;
            v[2] /= s_tmp_p;
            if (k + 1 == m) {
              exitg3 = true;
            } else {
              d_k = (m - 2) * 6 + m;
              if (fabsf(h[d_k - 1]) * (fabsf(v[1]) + fabsf(v[2])) <= ((fabsf(h[d_k - 2]) + fabsf(h12)) + fabsf
                   (s)) * (1.1920929E-7F * fabsf(v[0]))) {
                exitg3 = true;
              } else {
                m--;
              }
            }
          }

          for (s_tmp = m; s_tmp <= b_i; s_tmp++) {
            nr = (b_i - s_tmp) + 2;
            if (nr >= 3) {
              nr = 3;
            }

            if (s_tmp > m) {
              ix0 = ((s_tmp - 2) * 6 + s_tmp) - 1;
              for (d_k = 0; d_k < nr; d_k++) {
                v[d_k] = h[ix0 + d_k];
              }
            }

            h11 = v[0];
            s = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_i(nr, &h11, v);
            if (s_tmp > m) {
              d_k = (s_tmp - 2) * 6 + s_tmp;
              h[d_k - 1] = h11;
              h[d_k] = 0.0F;
              if (s_tmp < b_i) {
                h[d_k + 1] = 0.0F;
              }
            } else if (m > k + 1) {
              d_k = ((s_tmp - 2) * 6 + s_tmp) - 1;
              h[d_k] *= 1.0F - s;
            }

            h11 = v[1];
            aa = s * v[1];
            switch (nr) {
             case 3:
              bb = v[2];
              tst = s * v[2];
              for (nr = s_tmp; nr <= b_i + 1; nr++) {
                d_k = (nr - 1) * 6 + s_tmp;
                h12 = h[d_k - 1];
                s_tmp_p = h[d_k];
                h21s = h[d_k + 1];
                sum = (h11 * s_tmp_p + h12) + bb * h21s;
                h[d_k - 1] = h12 - sum * s;
                h[d_k] = s_tmp_p - sum * aa;
                h[d_k + 1] = h21s - sum * tst;
              }

              if (s_tmp + 3 <= b_i + 1) {
                n = s_tmp + 3;
              } else {
                n = b_i + 1;
              }

              for (nr = k + 1; nr <= n; nr++) {
                d_k = ((s_tmp - 1) * 6 + nr) - 1;
                h12 = h[d_k];
                ix0 = (6 * s_tmp + nr) - 1;
                s_tmp_p = h[ix0];
                h_tmp = ((s_tmp + 1) * 6 + nr) - 1;
                h21s = h[h_tmp];
                sum = (h11 * s_tmp_p + h12) + bb * h21s;
                h[d_k] = h12 - sum * s;
                h[ix0] = s_tmp_p - sum * aa;
                h[h_tmp] = h21s - sum * tst;
              }
              break;

             case 2:
              for (nr = s_tmp; nr <= b_i + 1; nr++) {
                d_k = (nr - 1) * 6 + s_tmp;
                h12 = h[d_k - 1];
                s_tmp_p = h[d_k];
                sum = h11 * s_tmp_p + h12;
                h[d_k - 1] = h12 - sum * s;
                h[d_k] = s_tmp_p - sum * aa;
              }

              for (nr = k + 1; nr <= b_i + 1; nr++) {
                d_k = ((s_tmp - 1) * 6 + nr) - 1;
                h12 = h[d_k];
                ix0 = (6 * s_tmp + nr) - 1;
                s_tmp_p = h[ix0];
                sum = h11 * s_tmp_p + h12;
                h[d_k] = h12 - sum * s;
                h[ix0] = s_tmp_p - sum * aa;
              }
              break;
            }
          }

          its++;
        }
      }

      if (!converged) {
        *info = b_i + 1;
        exitg1 = true;
      } else {
        if (b_i + 1 == l) {
          wr[b_i] = h[6 * b_i + b_i];
          wi[b_i] = 0.0F;
        } else if (l == b_i) {
          kdefl = 6 * b_i + b_i;
          s = h[kdefl - 1];
          its = (b_i - 1) * 6 + b_i;
          h11 = h[its];
          aa = h[kdefl];
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlanv2(&h[its - 1], &s, &h11, &aa, &wr[b_i - 1], &wi[b_i
            - 1], &bb, &tst, &h12, &s_tmp_p);
          wr[b_i] = bb;
          wi[b_i] = tst;
          h[kdefl - 1] = s;
          h[its] = h11;
          h[kdefl] = aa;
        }

        kdefl = 0;
        b_i = l - 2;
      }
    }

    if (*info != 0) {
      for (b_i = 0; b_i < 4; b_i++) {
        for (l = b_i + 3; l < 7; l++) {
          h[(l + 6 * b_i) - 1] = 0.0F;
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[6], int32_T iA0)
{
  int32_T b_i;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (b_i = 0; b_i < m; b_i++) {
      int32_T tmp;
      tmp = (b_i + iA0) - 1;
      A[tmp] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard_c(const real32_T A[36], creal32_T V[6])
{
  int32_T b_k;
  int32_T c_temp_tmp;
  int32_T d_i;
  int32_T d_iy;
  int32_T exitg2;
  int32_T exitg3;
  int32_T exitg4;
  int32_T exitg5;
  int32_T g_k;
  int32_T i;
  int32_T ica;
  int32_T ira;
  int32_T kend;
  real32_T b_A[36];
  real32_T wi[6];
  real32_T wr[6];
  real32_T absxk;
  real32_T anrm;
  real32_T b_absxk;
  real32_T c;
  real32_T g;
  real32_T r;
  real32_T s;
  real32_T scale;
  real32_T t;
  boolean_T exitg1;
  boolean_T exitg6;
  boolean_T exitg7;
  boolean_T notdone;
  boolean_T scalea;
  boolean_T skipThisColumn;
  memcpy(&b_A[0], &A[0], 36U * sizeof(real32_T));
  anrm = 0.0F;
  b_k = 0;
  exitg1 = false;
  while ((!exitg1) && (b_k < 36)) {
    absxk = fabsf(A[b_k]);
    if (rtIsNaNF(absxk)) {
      anrm = (rtNaNF);
      exitg1 = true;
    } else {
      if (absxk > anrm) {
        anrm = absxk;
      }

      b_k++;
    }
  }

  if (rtIsInfF(anrm) || rtIsNaNF(anrm)) {
    for (i = 0; i < 6; i++) {
      V[i].re = (rtNaNF);
      V[i].im = 0.0F;
    }
  } else {
    absxk = anrm;
    scalea = false;
    if ((anrm > 0.0F) && (anrm < 9.09494702E-13F)) {
      scalea = true;
      absxk = 9.09494702E-13F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(anrm, absxk, b_A);
    } else if (anrm > 1.09951163E+12F) {
      scalea = true;
      absxk = 1.09951163E+12F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(anrm, absxk, b_A);
    }

    for (i = 0; i < 6; i++) {
      wr[i] = 1.0F;
    }

    b_k = 1;
    i = 6;
    notdone = true;
    do {
      exitg5 = 0;
      if (notdone) {
        notdone = false;
        kend = i;
        do {
          exitg4 = 0;
          if (kend > 0) {
            skipThisColumn = false;
            d_i = 0;
            exitg6 = false;
            while ((!exitg6) && (d_i <= (uint8_T)i - 1)) {
              if ((d_i + 1 == kend) || (!(b_A[(6 * d_i + kend) - 1] != 0.0F))) {
                d_i++;
              } else {
                skipThisColumn = true;
                exitg6 = true;
              }
            }

            if (skipThisColumn) {
              kend--;
            } else {
              wr[i - 1] = (real32_T)kend;
              if (kend != i) {
                d_iy = (kend - 1) * 6;
                ica = (i - 1) * 6;
                ira = (uint8_T)i;
                for (g_k = 0; g_k < ira; g_k++) {
                  c_temp_tmp = d_iy + g_k;
                  c = b_A[c_temp_tmp];
                  d_i = ica + g_k;
                  b_A[c_temp_tmp] = b_A[d_i];
                  b_A[d_i] = c;
                }

                for (d_iy = 0; d_iy < 6; d_iy++) {
                  ica = (d_iy * 6 + kend) - 1;
                  c = b_A[ica];
                  d_i = (d_iy * 6 + i) - 1;
                  b_A[ica] = b_A[d_i];
                  b_A[d_i] = c;
                }
              }

              exitg4 = 1;
            }
          } else {
            exitg4 = 2;
          }
        } while (exitg4 == 0);

        if (exitg4 == 1) {
          if (i == 1) {
            b_k = 1;
            i = 1;
            exitg5 = 1;
          } else {
            i--;
            notdone = true;
          }
        }
      } else {
        notdone = true;
        while (notdone) {
          notdone = false;
          kend = b_k;
          exitg6 = false;
          while ((!exitg6) && (kend <= i)) {
            skipThisColumn = false;
            d_i = b_k;
            exitg7 = false;
            while ((!exitg7) && (d_i <= i)) {
              if ((d_i == kend) || (!(b_A[((kend - 1) * 6 + d_i) - 1] != 0.0F))) {
                d_i++;
              } else {
                skipThisColumn = true;
                exitg7 = true;
              }
            }

            if (skipThisColumn) {
              kend++;
            } else {
              wr[b_k - 1] = (real32_T)kend;
              if (kend != b_k) {
                ica = (kend - 1) * 6;
                d_iy = (b_k - 1) * 6;
                ira = (uint8_T)i;
                for (g_k = 0; g_k < ira; g_k++) {
                  c_temp_tmp = ica + g_k;
                  c = b_A[c_temp_tmp];
                  d_i = d_iy + g_k;
                  b_A[c_temp_tmp] = b_A[d_i];
                  b_A[d_i] = c;
                }

                kend = (d_iy + kend) - 1;
                d_iy = (d_iy + b_k) - 1;
                ica = (uint8_T)(7 - b_k);
                for (ira = 0; ira < ica; ira++) {
                  g_k = ira * 6 + kend;
                  c = b_A[g_k];
                  d_i = ira * 6 + d_iy;
                  b_A[g_k] = b_A[d_i];
                  b_A[d_i] = c;
                }
              }

              b_k++;
              notdone = true;
              exitg6 = true;
            }
          }
        }

        notdone = false;
        exitg5 = 2;
      }
    } while (exitg5 == 0);

    if (exitg5 == 1) {
    } else {
      exitg1 = false;
      while ((!exitg1) && (!notdone)) {
        notdone = true;
        d_i = b_k - 1;
        do {
          exitg3 = 0;
          if (d_i + 1 <= i) {
            kend = (i - b_k) + 1;
            c = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xnrm2_cc(kend, b_A, d_i * 6 + b_k);
            d_iy = (b_k - 1) * 6 + d_i;
            r = 0.0F;
            if (kend >= 1) {
              if (kend == 1) {
                r = fabsf(b_A[d_iy]);
              } else {
                scale = 1.29246971E-26F;
                kend = ((kend - 1) * 6 + d_iy) + 1;
                for (ica = d_iy + 1; ica <= kend; ica += 6) {
                  b_absxk = fabsf(b_A[ica - 1]);
                  if (b_absxk > scale) {
                    t = scale / b_absxk;
                    r = r * t * t + 1.0F;
                    scale = b_absxk;
                  } else {
                    t = b_absxk / scale;
                    r += t * t;
                  }
                }

                mw_arm_sqrt_f32(r, &r);
                r *= scale;
              }
            }

            kend = d_i * 6;
            ica = 1;
            if (i > 1) {
              scale = fabsf(b_A[kend]);
              for (ira = 2; ira <= i; ira++) {
                b_absxk = fabsf(b_A[(kend + ira) - 1]);
                if (b_absxk > scale) {
                  ica = ira;
                  scale = b_absxk;
                }
              }
            }

            scale = fabsf(b_A[(6 * d_i + ica) - 1]);
            ica = 7 - b_k;
            if (7 - b_k < 1) {
              ira = 0;
            } else {
              ira = 1;
              if (7 - b_k > 1) {
                b_absxk = fabsf(b_A[d_iy]);
                for (g_k = 2; g_k <= ica; g_k++) {
                  t = fabsf(b_A[(g_k - 1) * 6 + d_iy]);
                  if (t > b_absxk) {
                    ira = g_k;
                    b_absxk = t;
                  }
                }
              }
            }

            t = fabsf(b_A[((ira + b_k) - 2) * 6 + d_i]);
            if ((c == 0.0F) || (r == 0.0F)) {
              d_i++;
            } else {
              g = r / 2.0F;
              b_absxk = 1.0F;
              s = c + r;
              do {
                exitg2 = 0;
                if ((c < g) && (fmaxf(b_absxk, fmaxf(c, scale)) < 5.0706024E+30F) && (fminf(r, fminf(g, t)) >
                     1.97215226E-31F)) {
                  if (rtIsNaNF(((((c + b_absxk) + scale) + r) + g) + t)) {
                    exitg2 = 1;
                  } else {
                    b_absxk *= 2.0F;
                    c *= 2.0F;
                    scale *= 2.0F;
                    r /= 2.0F;
                    g /= 2.0F;
                    t /= 2.0F;
                  }
                } else {
                  g = c / 2.0F;
                  while ((g >= r) && (fmaxf(r, t) < 5.0706024E+30F) && (fminf(fminf(b_absxk, c), fminf(g,
                            scale)) > 1.97215226E-31F)) {
                    b_absxk /= 2.0F;
                    c /= 2.0F;
                    g /= 2.0F;
                    scale /= 2.0F;
                    r *= 2.0F;
                    t *= 2.0F;
                  }

                  if ((c + r >= 0.95F * s) || ((b_absxk < 1.0F) && (wr[d_i] < 1.0F) && (b_absxk * wr[d_i] <=
                        9.86076132E-32F)) || ((b_absxk > 1.0F) && (wr[d_i] > 1.0F) && (wr[d_i] >=
                        1.01412048E+31F / b_absxk))) {
                  } else {
                    c = 1.0F / b_absxk;
                    wr[d_i] *= b_absxk;
                    ica = d_iy + 1;
                    d_iy = ((6 - b_k) * 6 + d_iy) + 1;
                    for (ira = ica; ira <= d_iy; ira += 6) {
                      b_A[ira - 1] *= c;
                    }

                    d_iy = kend + i;
                    for (ica = kend + 1; ica <= d_iy; ica++) {
                      b_A[ica - 1] *= b_absxk;
                    }

                    notdone = false;
                  }

                  exitg2 = 2;
                }
              } while (exitg2 == 0);

              if (exitg2 == 1) {
                exitg3 = 2;
              } else {
                d_i++;
              }
            }
          } else {
            exitg3 = 1;
          }
        } while (exitg3 == 0);

        if (exitg3 == 1) {
        } else {
          exitg1 = true;
        }
      }
    }

    MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd_m(b_A, b_k, i);
    c = 1.0F;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr_e(b_k, i, b_A, &c, &d_i, wr, wi);
    if (scalea) {
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(absxk, anrm, 6 - d_i, wr, d_i + 1);
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(absxk, anrm, 6 - d_i, wi, d_i + 1);
      if (d_i != 0) {
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(absxk, anrm, b_k - 1, wr, 1);
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(absxk, anrm, b_k - 1, wi, 1);
      }
    }

    if (d_i != 0) {
      for (i = b_k; i <= d_i; i++) {
        wr[i - 1] = (rtNaNF);
        wi[i - 1] = 0.0F;
      }
    }

    for (i = 0; i < 6; i++) {
      V[i].re = wr[i];
      V[i].im = wi[i];
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcxs(real32_T cfrom, real32_T cto, int32_T m,
  real32_T A[5], int32_T iA0)
{
  int32_T b_i;
  real32_T cfromc;
  real32_T ctoc;
  boolean_T notdone;
  cfromc = cfrom;
  ctoc = cto;
  notdone = true;
  while (notdone) {
    real32_T cfrom1;
    real32_T cto1;
    real32_T mul;
    cfrom1 = cfromc * 1.97215226E-31F;
    cto1 = ctoc / 5.0706024E+30F;
    if ((fabsf(cfrom1) > fabsf(ctoc)) && (ctoc != 0.0F)) {
      mul = 1.97215226E-31F;
      cfromc = cfrom1;
    } else if (fabsf(cto1) > fabsf(cfromc)) {
      mul = 5.0706024E+30F;
      ctoc = cto1;
    } else {
      mul = ctoc / cfromc;
      notdone = false;
    }

    for (b_i = 0; b_i < m; b_i++) {
      int32_T tmp;
      tmp = (b_i + iA0) - 1;
      A[tmp] *= mul;
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort_g(real32_T x[6], int32_T xstart, int32_T
  xend)
{
  int32_T k;
  for (k = xstart + 1; k <= xend; k++) {
    int32_T idx;
    real32_T xc;
    boolean_T exitg1;
    xc = x[k - 1];
    idx = k - 1;
    exitg1 = false;
    while ((!exitg1) && (idx >= xstart)) {
      real32_T tmp;
      tmp = x[idx - 1];
      if (xc < tmp) {
        x[idx] = tmp;
        idx--;
      } else {
        exitg1 = true;
      }
    }

    x[idx] = xc;
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static int32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf_p(real32_T d[6], real32_T e[5])
{
  int32_T b_anorm_tmp;
  int32_T exitg1;
  int32_T exitg3;
  int32_T exitg4;
  int32_T info;
  int32_T iscale;
  int32_T jtot;
  int32_T l;
  int32_T l1;
  int32_T lend;
  int32_T lendsv_tmp;
  int32_T lsv;
  int32_T m;
  int32_T n_tmp;
  real32_T anorm;
  real32_T b_anorm;
  real32_T b_gamma;
  real32_T c;
  real32_T oldc;
  real32_T p;
  real32_T r;
  real32_T rte;
  real32_T s;
  boolean_T exitg2;
  info = 0;
  jtot = 0;
  l1 = 1;
  do {
    exitg1 = 0;
    if (l1 > 6) {
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_insertionsort_g(d, 1, 6);
      exitg1 = 1;
    } else {
      if (l1 > 1) {
        e[l1 - 2] = 0.0F;
      }

      m = l1;
      exitg2 = false;
      while ((!exitg2) && (m < 6)) {
        mw_arm_sqrt_f32(fabsf(d[m - 1]), &b_anorm);
        mw_arm_sqrt_f32(fabsf(d[m]), &anorm);
        if (fabsf(e[m - 1]) <= b_anorm * anorm * 1.1920929E-7F) {
          e[m - 1] = 0.0F;
          exitg2 = true;
        } else {
          m++;
        }
      }

      l = l1;
      lsv = l1;
      lend = m;
      lendsv_tmp = m + 1;
      l1 = m + 1;
      if (m == l) {
      } else {
        n_tmp = m - l;
        if (n_tmp + 1 <= 0) {
          anorm = 0.0F;
        } else {
          anorm = fabsf(d[(l + n_tmp) - 1]);
          iscale = -1;
          exitg2 = false;
          while ((!exitg2) && (iscale + 1 <= n_tmp - 1)) {
            b_anorm_tmp = l + iscale;
            b_anorm = fabsf(d[b_anorm_tmp]);
            if (rtIsNaNF(b_anorm)) {
              anorm = (rtNaNF);
              exitg2 = true;
            } else {
              if (b_anorm > anorm) {
                anorm = b_anorm;
              }

              b_anorm = fabsf(e[b_anorm_tmp]);
              if (rtIsNaNF(b_anorm)) {
                anorm = (rtNaNF);
                exitg2 = true;
              } else {
                if (b_anorm > anorm) {
                  anorm = b_anorm;
                }

                iscale++;
              }
            }
          }
        }

        if (anorm == 0.0F) {
        } else {
          iscale = 0;
          if (anorm > 3.07445744E+18F) {
            iscale = 1;
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(anorm, 3.07445744E+18F, n_tmp + 1, d, l);
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcxs(anorm, 3.07445744E+18F, n_tmp, e, l);
          } else if (anorm < 7.62939453E-6F) {
            iscale = 2;
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(anorm, 7.62939453E-6F, n_tmp + 1, d, l);
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcxs(anorm, 7.62939453E-6F, n_tmp, e, l);
          }

          for (n_tmp = l; n_tmp < m; n_tmp++) {
            rte = e[n_tmp - 1];
            e[n_tmp - 1] = rte * rte;
          }

          if (fabsf(d[m - 1]) < fabsf(d[l - 1])) {
            lend = lsv;
            l = m;
          }

          if (lend >= l) {
            do {
              exitg4 = 0;
              if (l != lend) {
                m = l;
                while ((m < lend) && (!(fabsf(e[m - 1]) <= fabsf(d[m - 1]) * 1.42108547E-14F * fabsf(d[m]))))
                {
                  m++;
                }
              } else {
                m = lend;
              }

              if (m < lend) {
                e[m - 1] = 0.0F;
              }

              if (m == l) {
                l++;
                if (l > lend) {
                  exitg4 = 1;
                }
              } else if (l + 1 == m) {
                mw_arm_sqrt_f32(e[l - 1], &b_anorm);
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(d[l - 1], b_anorm, d[l], &d[l - 1], &rte);
                d[l] = rte;
                e[l - 1] = 0.0F;
                l += 2;
                if (l > lend) {
                  exitg4 = 1;
                }
              } else if (jtot == 180) {
                exitg4 = 1;
              } else {
                jtot++;
                mw_arm_sqrt_f32(e[l - 1], &rte);
                c = d[l - 1];
                b_anorm = (d[l] - c) / (2.0F * rte);
                s = rt_hypotf_snf(b_anorm, 1.0F);
                if (!(b_anorm >= 0.0F)) {
                  s = -s;
                }

                b_anorm = c - rte / (b_anorm + s);
                c = 1.0F;
                s = 0.0F;
                b_gamma = d[m - 1] - b_anorm;
                p = b_gamma * b_gamma;
                for (n_tmp = m - 1; n_tmp >= l; n_tmp--) {
                  rte = e[n_tmp - 1];
                  r = p + rte;
                  if (m - 1 != n_tmp) {
                    e[n_tmp] = s * r;
                  }

                  oldc = c;
                  c = p / r;
                  s = rte / r;
                  p = b_gamma;
                  r = d[n_tmp - 1];
                  b_gamma = (r - b_anorm) * c - s * b_gamma;
                  d[n_tmp] = (r - b_gamma) + p;
                  if (c != 0.0F) {
                    p = b_gamma * b_gamma / c;
                  } else {
                    p = oldc * rte;
                  }
                }

                e[l - 1] = s * p;
                d[l - 1] = b_anorm + b_gamma;
              }
            } while (exitg4 == 0);
          } else {
            do {
              exitg3 = 0;
              m = l;
              while ((m > lend) && (!(fabsf(e[m - 2]) <= fabsf(d[m - 1]) * 1.42108547E-14F * fabsf(d[m - 2]))))
              {
                m--;
              }

              if (m > lend) {
                e[m - 2] = 0.0F;
              }

              if (m == l) {
                l--;
                if (l < lend) {
                  exitg3 = 1;
                }
              } else if (l - 1 == m) {
                mw_arm_sqrt_f32(e[l - 2], &b_anorm);
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlaev2(d[l - 1], b_anorm, d[l - 2], &d[l - 1], &rte);
                d[l - 2] = rte;
                e[l - 2] = 0.0F;
                l -= 2;
                if (l < lend) {
                  exitg3 = 1;
                }
              } else if (jtot == 180) {
                exitg3 = 1;
              } else {
                jtot++;
                mw_arm_sqrt_f32(e[l - 2], &rte);
                c = d[l - 1];
                b_anorm = (d[l - 2] - c) / (2.0F * rte);
                s = rt_hypotf_snf(b_anorm, 1.0F);
                if (!(b_anorm >= 0.0F)) {
                  s = -s;
                }

                b_anorm = c - rte / (b_anorm + s);
                c = 1.0F;
                s = 0.0F;
                b_gamma = d[m - 1] - b_anorm;
                p = b_gamma * b_gamma;
                for (n_tmp = m; n_tmp < l; n_tmp++) {
                  rte = e[n_tmp - 1];
                  r = p + rte;
                  if (n_tmp != m) {
                    e[n_tmp - 2] = s * r;
                  }

                  oldc = c;
                  c = p / r;
                  s = rte / r;
                  p = b_gamma;
                  b_gamma = (d[n_tmp] - b_anorm) * c - s * b_gamma;
                  d[n_tmp - 1] = (d[n_tmp] - b_gamma) + p;
                  if (c != 0.0F) {
                    p = b_gamma * b_gamma / c;
                  } else {
                    p = oldc * rte;
                  }
                }

                e[l - 2] = s * p;
                d[l - 1] = b_anorm + b_gamma;
              }
            } while (exitg3 == 0);
          }

          switch (iscale) {
           case 1:
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(3.07445744E+18F, anorm, lendsv_tmp - lsv, d,
              lsv);
            break;

           case 2:
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbcx(7.62939453E-6F, anorm, lendsv_tmp - lsv, d,
              lsv);
            break;
          }

          if (jtot >= 180) {
            for (jtot = 0; jtot < 5; jtot++) {
              if (e[jtot] != 0.0F) {
                info++;
              }
            }

            exitg1 = 1;
          }
        }
      }
    }
  } while (exitg1 == 0);

  return info;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig_f(const real32_T A[36], creal32_T V[6])
{
  int32_T b_jj;
  int32_T c_i;
  int32_T d_tmp;
  int32_T exitg1;
  int32_T i;
  int32_T ii;
  int32_T k;
  int32_T tau_tmp;
  int32_T tau_tmp_tmp;
  int32_T temp1_tmp;
  real32_T b_A[36];
  real32_T a__3[6];
  real32_T wi[6];
  real32_T e[5];
  real32_T tau[5];
  real32_T absx;
  real32_T anrm;
  real32_T tau_tmp_p;
  real32_T temp1;
  real32_T temp2;
  boolean_T exitg2;
  boolean_T iscale;
  iscale = true;
  for (k = 0; k < 36; k++) {
    if (iscale && (rtIsInfF(A[k]) || rtIsNaNF(A[k]))) {
      iscale = false;
    }
  }

  if (!iscale) {
    for (i = 0; i < 6; i++) {
      V[i].re = (rtNaNF);
      V[i].im = 0.0F;
    }
  } else {
    iscale = true;
    k = 0;
    exitg2 = false;
    while ((!exitg2) && (k < 6)) {
      i = 0;
      do {
        exitg1 = 0;
        if (i <= k) {
          if (!(A[6 * k + i] == A[6 * i + k])) {
            iscale = false;
            exitg1 = 1;
          } else {
            i++;
          }
        } else {
          k++;
          exitg1 = 2;
        }
      } while (exitg1 == 0);

      if (exitg1 == 1) {
        exitg2 = true;
      }
    }

    if (iscale) {
      memcpy(&b_A[0], &A[0], 36U * sizeof(real32_T));
      anrm = 0.0F;
      k = 0;
      exitg2 = false;
      while ((!exitg2) && (k < 6)) {
        i = 0;
        do {
          exitg1 = 0;
          if (i <= k) {
            absx = fabsf(A[6 * k + i]);
            if (rtIsNaNF(absx)) {
              anrm = (rtNaNF);
              exitg1 = 1;
            } else {
              if (absx > anrm) {
                anrm = absx;
              }

              i++;
            }
          } else {
            k++;
            exitg1 = 2;
          }
        } while (exitg1 == 0);

        if (exitg1 == 1) {
          exitg2 = true;
        }
      }

      if (rtIsInfF(anrm) || rtIsNaNF(anrm)) {
        for (i = 0; i < 6; i++) {
          a__3[i] = (rtNaNF);
        }
      } else {
        iscale = false;
        if ((anrm > 0.0F) && (anrm < 3.14018486E-16F)) {
          iscale = true;
          anrm = 3.14018486E-16F / anrm;
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(1.0F, anrm, b_A);
        } else if (anrm > 3.18452578E+15F) {
          iscale = true;
          anrm = 3.18452578E+15F / anrm;
          MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlascl_fbc(1.0F, anrm, b_A);
        }

        for (k = 0; k < 5; k++) {
          i = 6 * k + k;
          e[k] = b_A[i + 1];
          if (k + 3 <= 6) {
            c_i = k + 3;
          } else {
            c_i = 6;
          }

          absx = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzlarfg_ik(5 - k, &e[k], b_A, k * 6 + c_i);
          if (absx != 0.0F) {
            b_A[i + 1] = 1.0F;
            for (c_i = k + 1; c_i < 6; c_i++) {
              tau[c_i - 1] = 0.0F;
            }

            c_i = 4 - k;
            d_tmp = 5 - k;
            for (b_jj = 0; b_jj <= c_i; b_jj++) {
              temp1_tmp = k + b_jj;
              temp1 = b_A[(6 * k + temp1_tmp) + 1] * absx;
              temp2 = 0.0F;
              tau_tmp = (temp1_tmp + 1) * 6 + k;
              tau[temp1_tmp] += b_A[(tau_tmp + b_jj) + 1] * temp1;
              for (ii = b_jj + 2; ii <= d_tmp; ii++) {
                tau_tmp_tmp = k + ii;
                tau_tmp_p = b_A[tau_tmp + ii];
                tau[tau_tmp_tmp - 1] += tau_tmp_p * temp1;
                temp2 += b_A[6 * k + tau_tmp_tmp] * tau_tmp_p;
              }

              tau[temp1_tmp] += absx * temp2;
            }

            temp1 = 0.0F;
            for (temp1_tmp = 0; temp1_tmp < d_tmp; temp1_tmp++) {
              temp1 += b_A[(i + temp1_tmp) + 1] * tau[k + temp1_tmp];
            }

            temp1 *= -0.5F * absx;
            if (!(temp1 == 0.0F)) {
              for (temp1_tmp = 0; temp1_tmp < d_tmp; temp1_tmp++) {
                tau_tmp = k + temp1_tmp;
                tau[tau_tmp] += b_A[(i + temp1_tmp) + 1] * temp1;
              }
            }

            for (tau_tmp = 0; tau_tmp <= c_i; tau_tmp++) {
              temp1_tmp = k + tau_tmp;
              temp1 = b_A[(6 * k + temp1_tmp) + 1];
              temp2 = tau[temp1_tmp];
              tau_tmp_p = temp2 * temp1;
              b_jj = (temp1_tmp + 1) * 6;
              ii = b_jj + k;
              b_A[(temp1_tmp + b_jj) + 1] = (b_A[(ii + tau_tmp) + 1] - tau_tmp_p) - tau_tmp_p;
              for (temp1_tmp = tau_tmp + 2; temp1_tmp <= d_tmp; temp1_tmp++) {
                tau_tmp_tmp = k + temp1_tmp;
                b_A[tau_tmp_tmp + b_jj] = (b_A[ii + temp1_tmp] - tau[tau_tmp_tmp - 1] * temp1) - b_A[6 * k +
                  tau_tmp_tmp] * temp2;
              }
            }
          }

          b_A[i + 1] = e[k];
          a__3[k] = b_A[i];
          tau[k] = absx;
        }

        a__3[5] = b_A[35];
        k = MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdsterf_p(a__3, e);
        if (k != 0) {
          for (i = 0; i < 6; i++) {
            a__3[i] = (rtNaNF);
          }
        } else if (iscale) {
          anrm = 1.0F / anrm;
          for (k = 0; k < 6; k++) {
            a__3[k] *= anrm;
          }
        }
      }

      for (i = 0; i < 6; i++) {
        V[i].re = a__3[i];
        V[i].im = 0.0F;
      }
    } else {
      iscale = true;
      k = 0;
      exitg2 = false;
      while ((!exitg2) && (k < 6)) {
        i = 0;
        do {
          exitg1 = 0;
          if (i <= k) {
            if (!(A[6 * k + i] == -A[6 * i + k])) {
              iscale = false;
              exitg1 = 1;
            } else {
              i++;
            }
          } else {
            k++;
            exitg1 = 2;
          }
        } while (exitg1 == 0);

        if (exitg1 == 1) {
          exitg2 = true;
        }
      }

      if (iscale) {
        memcpy(&b_A[0], &A[0], 36U * sizeof(real32_T));
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xzgehrd_m(b_A, 1, 6);
        anrm = 1.0F;
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_xdlahqr_e(1, 6, b_A, &anrm, &k, a__3, wi);
        i = (uint8_T)k;
        for (c_i = 0; c_i < i; c_i++) {
          V[c_i].re = (rtNaNF);
          V[c_i].im = 0.0F;
        }

        for (i = k + 1; i < 7; i++) {
          V[i - 1].re = 0.0F;
          V[i - 1].im = wi[i - 1];
        }
      } else {
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_eigStandard_c(A, V);
      }
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(const real32_T a[9], real32_T c[9])
{
  int32_T p1;
  int32_T p2;
  int32_T p3;
  real32_T x[9];
  real32_T absx11;
  real32_T absx21;
  real32_T absx31;
  for (p1 = 0; p1 < 9; p1++) {
    x[p1] = a[p1];
  }

  p1 = 0;
  p2 = 3;
  p3 = 6;
  absx11 = fabsf(a[0]);
  absx21 = fabsf(a[1]);
  absx31 = fabsf(a[2]);
  if ((absx21 > absx11) && (absx21 > absx31)) {
    p1 = 3;
    p2 = 0;
    x[0] = a[1];
    x[1] = a[0];
    x[3] = a[4];
    x[4] = a[3];
    x[6] = a[7];
    x[7] = a[6];
  } else if (absx31 > absx11) {
    p1 = 6;
    p3 = 0;
    x[0] = a[2];
    x[2] = a[0];
    x[3] = a[5];
    x[5] = a[3];
    x[6] = a[8];
    x[8] = a[6];
  }

  x[1] /= x[0];
  x[2] /= x[0];
  x[4] -= x[1] * x[3];
  x[5] -= x[2] * x[3];
  x[7] -= x[1] * x[6];
  x[8] -= x[2] * x[6];
  if (fabsf(x[5]) > fabsf(x[4])) {
    int32_T itmp;
    itmp = p2;
    p2 = p3;
    p3 = itmp;
    absx11 = x[1];
    x[1] = x[2];
    x[2] = absx11;
    absx11 = x[4];
    x[4] = x[5];
    x[5] = absx11;
    absx11 = x[7];
    x[7] = x[8];
    x[8] = absx11;
  }

  x[5] /= x[4];
  x[8] -= x[5] * x[7];
  absx11 = (x[1] * x[5] - x[2]) / x[8];
  absx21 = -(x[7] * absx11 + x[1]) / x[4];
  c[p1] = ((1.0F - x[3] * absx21) - x[6] * absx11) / x[0];
  c[p1 + 1] = absx21;
  c[p1 + 2] = absx11;
  absx11 = -x[5] / x[8];
  absx21 = (1.0F - x[7] * absx11) / x[4];
  c[p2] = -(x[3] * absx21 + x[6] * absx11) / x[0];
  c[p2 + 1] = absx21;
  c[p2 + 2] = absx11;
  absx11 = 1.0F / x[8];
  absx21 = -x[7] * absx11 / x[4];
  c[p3] = -(x[3] * absx21 + x[6] * absx11) / x[0];
  c[p3 + 1] = absx21;
  c[p3 + 2] = absx11;
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower_j(const real32_T a[36], real32_T c[36])
{
  int32_T c_j;
  int32_T d_k;
  int32_T ijA;
  int32_T jA;
  int32_T jBcol;
  int32_T jj;
  int32_T kAcol;
  real32_T A[36];
  real32_T smax;
  int8_T ipiv[6];
  int8_T p[6];
  for (c_j = 0; c_j < 36; c_j++) {
    A[c_j] = a[c_j];
    c[c_j] = 0.0F;
  }

  for (c_j = 0; c_j < 6; c_j++) {
    ipiv[c_j] = (int8_T)(c_j + 1);
  }

  for (c_j = 0; c_j < 5; c_j++) {
    jj = c_j * 7;
    jA = 6 - c_j;
    jBcol = 0;
    smax = fabsf(A[jj]);
    for (d_k = 2; d_k <= jA; d_k++) {
      real32_T s;
      s = fabsf(A[(jj + d_k) - 1]);
      if (s > smax) {
        jBcol = d_k - 1;
        smax = s;
      }
    }

    if (A[jj + jBcol] != 0.0F) {
      if (jBcol != 0) {
        jA = c_j + jBcol;
        ipiv[c_j] = (int8_T)(jA + 1);
        for (jBcol = 0; jBcol < 6; jBcol++) {
          d_k = jBcol * 6 + c_j;
          smax = A[d_k];
          kAcol = jBcol * 6 + jA;
          A[d_k] = A[kAcol];
          A[kAcol] = smax;
        }
      }

      jA = (jj - c_j) + 6;
      for (jBcol = jj + 2; jBcol <= jA; jBcol++) {
        A[jBcol - 1] /= A[jj];
      }
    }

    jA = jj + 8;
    jBcol = 4 - c_j;
    for (d_k = 0; d_k <= jBcol; d_k++) {
      smax = A[(d_k * 6 + jj) + 6];
      if (smax != 0.0F) {
        kAcol = (jA - c_j) + 4;
        for (ijA = jA; ijA <= kAcol; ijA++) {
          A[ijA - 1] += A[((jj + ijA) - jA) + 1] * -smax;
        }
      }

      jA += 6;
    }
  }

  for (c_j = 0; c_j < 6; c_j++) {
    p[c_j] = (int8_T)(c_j + 1);
  }

  for (c_j = 0; c_j < 5; c_j++) {
    int8_T ipiv_p;
    ipiv_p = ipiv[c_j];
    if (ipiv_p > c_j + 1) {
      jj = p[ipiv_p - 1];
      p[ipiv_p - 1] = p[c_j];
      p[c_j] = (int8_T)jj;
    }
  }

  for (jA = 0; jA < 6; jA++) {
    jj = (p[jA] - 1) * 6;
    c[jA + jj] = 1.0F;
    for (jBcol = jA + 1; jBcol < 7; jBcol++) {
      c_j = (jj + jBcol) - 1;
      if (c[c_j] != 0.0F) {
        for (d_k = jBcol + 1; d_k < 7; d_k++) {
          kAcol = (jj + d_k) - 1;
          c[kAcol] -= A[((jBcol - 1) * 6 + d_k) - 1] * c[c_j];
        }
      }
    }
  }

  for (jA = 0; jA < 6; jA++) {
    jBcol = 6 * jA;
    for (d_k = 5; d_k >= 0; d_k--) {
      kAcol = 6 * d_k;
      c_j = d_k + jBcol;
      smax = c[c_j];
      if (smax != 0.0F) {
        c[c_j] = smax / A[d_k + kAcol];
        for (ijA = 0; ijA < d_k; ijA++) {
          jj = ijA + jBcol;
          c[jj] -= A[ijA + kAcol] * c[c_j];
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static void MCU_regionalPolePlacementLMI_SAME54_MCLV2_mldivide_k(const real32_T A[100], real32_T B[10])
{
  int32_T j;
  int32_T jj;
  int32_T kAcol;
  int32_T n;
  real32_T b_A[100];
  real32_T smax;
  int8_T ipiv[10];
  memcpy(&b_A[0], &A[0], 100U * sizeof(real32_T));
  for (j = 0; j < 10; j++) {
    ipiv[j] = (int8_T)(j + 1);
  }

  for (j = 0; j < 9; j++) {
    int32_T b_A_tmp;
    int32_T jA;
    int8_T ipiv_p;
    jj = j * 11;
    n = 10 - j;
    jA = 0;
    smax = fabsf(b_A[jj]);
    for (kAcol = 2; kAcol <= n; kAcol++) {
      real32_T s;
      s = fabsf(b_A[(jj + kAcol) - 1]);
      if (s > smax) {
        jA = kAcol - 1;
        smax = s;
      }
    }

    if (b_A[jj + jA] != 0.0F) {
      if (jA != 0) {
        n = j + jA;
        ipiv[j] = (int8_T)(n + 1);
        for (kAcol = 0; kAcol < 10; kAcol++) {
          jA = kAcol * 10 + j;
          smax = b_A[jA];
          b_A_tmp = kAcol * 10 + n;
          b_A[jA] = b_A[b_A_tmp];
          b_A[b_A_tmp] = smax;
        }
      }

      n = (jj - j) + 10;
      for (kAcol = jj + 2; kAcol <= n; kAcol++) {
        b_A[kAcol - 1] /= b_A[jj];
      }
    }

    jA = jj + 12;
    b_A_tmp = 8 - j;
    for (kAcol = 0; kAcol <= b_A_tmp; kAcol++) {
      smax = b_A[(kAcol * 10 + jj) + 10];
      if (smax != 0.0F) {
        int32_T e;
        e = (jA - j) + 8;
        for (n = jA; n <= e; n++) {
          b_A[n - 1] += b_A[((jj + n) - jA) + 1] * -smax;
        }
      }

      jA += 10;
    }

    ipiv_p = ipiv[j];
    if (j + 1 != ipiv_p) {
      smax = B[j];
      B[j] = B[ipiv_p - 1];
      B[ipiv_p - 1] = smax;
    }
  }

  for (j = 0; j < 10; j++) {
    kAcol = 10 * j;
    if (B[j] != 0.0F) {
      for (jj = j + 2; jj < 11; jj++) {
        B[jj - 1] -= b_A[(jj + kAcol) - 1] * B[j];
      }
    }
  }

  for (j = 9; j >= 0; j--) {
    kAcol = 10 * j;
    smax = B[j];
    if (smax != 0.0F) {
      B[j] = smax / b_A[j + kAcol];
      for (jj = 0; jj < j; jj++) {
        B[jj] -= b_A[jj + kAcol] * B[j];
      }
    }
  }
}

/* Function for MATLAB Function: '<S32>/MATLAB Function2' */
static real32_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_norm(const real32_T x[10])
{
  int32_T k;
  real32_T absxk;
  real32_T scale;
  real32_T y;
  y = 0.0F;
  scale = 1.29246971E-26F;
  for (k = 0; k < 10; k++) {
    absxk = fabsf(x[k]);
    if (absxk > scale) {
      real32_T t;
      t = scale / absxk;
      y = y * t * t + 1.0F;
      scale = absxk;
    } else {
      real32_T t;
      t = absxk / scale;
      y += t * t;
    }
  }

  mw_arm_sqrt_f32(y, &absxk);
  return scale * absxk;
}

/* Model step function for TID0 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step0(void) /* Sample time: [5.0E-5s, 0.0s] */
{
  /* (no output/update code required) */
}

/* Model step function for TID1 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step1(void) /* Sample time: [0.0001s, 0.0s] */
{
  real_T rtb_Switch[3];
  int32_T i;
  int32_T rtb_Switch_tmp;
  real32_T rtb_SumB21[3];
  real32_T rtb_SumB21_0[3];
  real32_T tmp[3];
  real32_T tmp_0[2];
  real32_T tmp_1[2];
  real32_T DiscreteTimeIntegrator;
  real32_T rtb_DataTypeConversion_idx_0;
  real32_T rtb_DataTypeConversion_idx_1;
  real32_T rtb_DigitalFilter;
  real32_T rtb_Product9;
  real32_T rtb_Sum;
  real32_T rtb_Sum1;
  real32_T rtb_TmpSignalConversionAtGain1Inport1_0;
  uint32_T bpIdx;
  uint32_T frac;
  int16_T rtb_SignCorrected;
  int16_T rtb_SignCorrected_b;
  uint16_T rtb_ConverttoElecposition;
  uint16_T rtb_QuadHandle1;
  boolean_T rtb_Compare;
  boolean_T rtb_GTEp75;
  boolean_T rtb_LTEp25;

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.0001s, 0.0s] to Sample time: [0.001s, 0.0s]  */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2)++;
  if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2) > 9) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.0001s, 0.0s] to Sample time: [0.01s, 0.0s]  */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_3)++;
  if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_3) > 99) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_3 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.0001s, 0.0s] to Sample time: [0.1s, 0.0s]  */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_4)++;
  if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_4) > 999) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_4 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.0001s, 0.0s] to Sample time: [1.0s, 0.0s]  */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_5)++;
  if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_5) > 9999) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_5 = 0;
  }

  /* RelationalOperator: '<S26>/Compare' incorporates:
   *  Constant: '<S26>/Constant'
   *  UnitDelay: '<S27>/Output'
   */
  rtb_Compare = (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE == 1);

  /* Switch: '<S29>/FixPt Switch' incorporates:
   *  Constant: '<S28>/FixPt Constant'
   *  Constant: '<S29>/Constant'
   *  Sum: '<S28>/FixPt Sum1'
   *  UnitDelay: '<S27>/Output'
   */
  if ((uint8_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE + 1U) > 99) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE = 0U;
  } else {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE++;
  }

  /* End of Switch: '<S29>/FixPt Switch' */

  /* S-Function (MCHP_ADC_SAME5x): '<S8>/ADC SAMx' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o1 = MCHP_ADC0[0];/* Read ADC0 output buffer */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o2 = MCHP_ADC1[0];/* Read ADC1 output buffer */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o3 = MCHP_ADC0[1];/* Read ADC0 output buffer */

  /* DiscreteIntegrator: '<S23>/Discrete-Time Integrator' */
  if (rtb_Compare) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE = 0.0F;
  }

  /* DiscreteIntegrator: '<S23>/Discrete-Time Integrator' incorporates:
   *  ArithShift: '<S8>/Shift Arithmetic2'
   *  Gain: '<S8>/Gain3'
   *  S-Function (MCHP_ADC_SAME5x): '<S8>/ADC SAMx'
   */
  DiscreteTimeIntegrator = (real32_T)(uint16_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o3 << 4) *
    1.52587891E-5F + MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE;

  /* RateTransition: '<S23>/Rate Transition3' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_3 == 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer = DiscreteTimeIntegrator;
  }

  /* End of RateTransition: '<S23>/Rate Transition3' */
  /* RelationalOperator: '<S45>/Compare' incorporates:
   *  DiscreteIntegrator: '<S43>/Discrete-Time Integrator'
   */
  rtb_Compare = (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 > 11000);

  /* Logic: '<S43>/AND' incorporates:
   *  DiscreteIntegrator: '<S43>/Discrete-Time Integrator'
   *  Logic: '<S43>/NOT'
   *  RelationalOperator: '<S44>/Compare'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.AND =
    ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 > 10000) && (!rtb_Compare));

  /* S-Function (MCHP_PDEC): '<S8>/PDEC' */
  PDEC_REGS->PDEC_CTRLBSET = PDEC_CTRLBSET_CMD_READSYNC;/* Force read sync of COUNT */
  while ((PDEC_REGS->PDEC_SYNCBUSY)) ; /* Wait for Sync */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH8_d = (uint16_T) PDEC_REGS->PDEC_COUNT;/* Read PDEC counter value */
  if (0U != MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.AND)
    PDEC_REGS->PDEC_COUNT = 0;         /* Reset PDEC counter & revolution */

  /* Gain: '<S8>/Convert to Elec position' incorporates:
   *  Bias: '<S8>/Bias2'
   *  DataTypeConversion: '<S8>/Data Type Conversion3'
   */
  rtb_ConverttoElecposition = (uint16_T)(((int16_T)((int16_T)
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH8_d + 170) * 16777) >> 8);

  /* S-Function (sdspbiquad): '<S39>/Digital Filter' incorporates:
   *  DataTypeConversion: '<S8>/Data Type Conversion1'
   *  DataTypeConversion: '<S8>/Data Type Conversion4'
   *  Gain: '<S8>/Convert to Elec position'
   *  SampleTimeMath: '<S8>/to rad//s'
   *  Sum: '<S38>/Diff'
   *  UnitDelay: '<S38>/UD'
   *
   * About '<S8>/to rad//s':
   *  y = u * K where K = 1 / ( w * Ts )
   *
   * Block description for '<S38>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S38>/UD':
   *
   *  Store in Global RAM
   */
  rtb_DataTypeConversion_idx_0 = ((real32_T)(int16_T)((int16_T)rtb_ConverttoElecposition -
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UD_DSTATE) * 1.52587891E-5F * 15707.9629F * 0.0674552768F -
    -1.14298046F * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[0]) - 0.412801594F *
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[1];
  rtb_DigitalFilter = (2.0F * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[0] +
                       rtb_DataTypeConversion_idx_0) +
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[1];
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[1] =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[0];
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DigitalFilter_FILT_STATES[0] = rtb_DataTypeConversion_idx_0;

  /* RateTransition: '<S3>/Rate Transition1' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2 == 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer = rtb_DigitalFilter;

    /* RateTransition: '<S3>/Rate Transition2' incorporates:
     *  DataStoreRead: '<S3>/Data Store Read1'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition2_Buffer =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[0];

    /* RateTransition: '<S3>/Rate Transition3' incorporates:
     *  DataStoreRead: '<S3>/Data Store Read1'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer_p =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[1];
  }

  /* End of RateTransition: '<S3>/Rate Transition1' */

  /* ArithShift: '<S8>/Shift Arithmetic1' incorporates:
   *  Constant: '<S8>/Constant3'
   *  Gain: '<S8>/Gain'
   *  Sum: '<S8>/Add1'
   */
  rtb_Sum = ((real32_T)(uint16_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o1 << 4) - 32768.0F) *
    0.000134277347F;
  rtb_DataTypeConversion_idx_0 = ((real32_T)(uint16_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.ADCSAMx_o2
    << 4) - 32768.0F) * 0.000134277347F;

  /* Product: '<S50>/Clarke1' incorporates:
   *  Constant: '<S50>/Constant Magnitude'
   */
  rtb_Sum1 = 0.0F * rtb_DataTypeConversion_idx_0 + rtb_Sum;
  rtb_TmpSignalConversionAtGain1Inport1_0 = 0.577350259F * rtb_Sum + 1.15470052F *
    rtb_DataTypeConversion_idx_0;

  /* RelationalOperator: '<S48>/LTEp25' incorporates:
   *  Gain: '<S8>/Convert to Elec position'
   */
  rtb_LTEp25 = (rtb_ConverttoElecposition <= 16384);

  /* RelationalOperator: '<S48>/GTEp75' incorporates:
   *  Gain: '<S8>/Convert to Elec position'
   */
  rtb_GTEp75 = (rtb_ConverttoElecposition >= 49152);

  /* Switch: '<S48>/QuadHandle2' incorporates:
   *  Constant: '<S48>/Point75'
   *  Gain: '<S8>/Convert to Elec position'
   *  RelationalOperator: '<S48>/LTEp50'
   *  Sum: '<S48>/p75mA'
   *  Switch: '<S48>/QuadHandle1b'
   */
  if (rtb_ConverttoElecposition <= 32768) {
    /* Switch: '<S48>/QuadHandle1a' incorporates:
     *  Constant: '<S48>/Point25'
     *  Sum: '<S48>/Amp25'
     *  Sum: '<S48>/p25mA'
     */
    if (rtb_LTEp25) {
      rtb_QuadHandle1 = (uint16_T)(16384 - rtb_ConverttoElecposition);
    } else {
      rtb_QuadHandle1 = (uint16_T)(rtb_ConverttoElecposition - 16384);
    }

    /* End of Switch: '<S48>/QuadHandle1a' */
  } else if (rtb_GTEp75) {
    /* Switch: '<S48>/QuadHandle1b' incorporates:
     *  Constant: '<S48>/Point75'
     *  Sum: '<S48>/Amp75'
     */
    rtb_QuadHandle1 = (uint16_T)(rtb_ConverttoElecposition - 49152);
  } else {
    rtb_QuadHandle1 = (uint16_T)(49152 - rtb_ConverttoElecposition);
  }

  /* Lookup_n-D: '<S46>/Look-Up Table' incorporates:
   *  Switch: '<S48>/QuadHandle2'
   */
  bpIdx = plook_u32u16u32n31_even2c_gf(rtb_QuadHandle1, 0U, 4096U, &frac);

  /* Switch: '<S48>/SignCorrected' incorporates:
   *  Logic: '<S48>/1st or 4th Quad'
   *  Lookup_n-D: '<S46>/Look-Up Table'
   *  UnaryMinus: '<S48>/Negate'
   */
  if (rtb_LTEp25 || rtb_GTEp75) {
    rtb_SignCorrected_b = intrp1d_s16s32s32u32u32n31l_f(bpIdx, frac,
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled10);
  } else {
    rtb_SignCorrected_b = (int16_T)-intrp1d_s16s32s32u32u32n31l_f(bpIdx, frac,
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled10);
  }

  /* End of Switch: '<S48>/SignCorrected' */

  /* RelationalOperator: '<S49>/LTEp50' incorporates:
   *  Gain: '<S8>/Convert to Elec position'
   */
  rtb_LTEp25 = (rtb_ConverttoElecposition <= 32768);

  /* Switch: '<S49>/QuadHandle1' incorporates:
   *  Constant: '<S49>/Point50'
   *  Gain: '<S8>/Convert to Elec position'
   *  Sum: '<S49>/Amp50'
   */
  if (rtb_LTEp25) {
    rtb_QuadHandle1 = rtb_ConverttoElecposition;
  } else {
    rtb_QuadHandle1 = (uint16_T)(rtb_ConverttoElecposition - 32768);
  }

  /* End of Switch: '<S49>/QuadHandle1' */

  /* Switch: '<S49>/QuadHandle2' incorporates:
   *  Constant: '<S49>/Point50'
   *  RelationalOperator: '<S49>/LTEp25'
   *  Sum: '<S49>/p50mA'
   *  Switch: '<S49>/QuadHandle1'
   */
  if (rtb_QuadHandle1 > 16384) {
    rtb_QuadHandle1 = (uint16_T)(32768 - rtb_QuadHandle1);
  }

  /* Lookup_n-D: '<S47>/Look-Up Table' incorporates:
   *  Switch: '<S49>/QuadHandle2'
   */
  bpIdx = plook_u32u16u32n31_even2c_gf(rtb_QuadHandle1, 0U, 4096U, &frac);

  /* Switch: '<S49>/SignCorrected' incorporates:
   *  Lookup_n-D: '<S47>/Look-Up Table'
   *  UnaryMinus: '<S49>/Negate'
   */
  if (rtb_LTEp25) {
    rtb_SignCorrected = intrp1d_s16s32s32u32u32n31l_f(bpIdx, frac,
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled10);
  } else {
    rtb_SignCorrected = (int16_T)-intrp1d_s16s32s32u32u32n31l_f(bpIdx, frac,
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled10);
  }

  /* End of Switch: '<S49>/SignCorrected' */

  /* DataTypeConversion: '<S8>/Data Type Conversion' */
  rtb_DataTypeConversion_idx_0 = (real32_T)rtb_SignCorrected_b * 6.10351562E-5F;
  rtb_DataTypeConversion_idx_1 = (real32_T)rtb_SignCorrected * 6.10351562E-5F;

  /* Sum: '<S51>/Sum' incorporates:
   *  Product: '<S50>/Clarke1'
   *  Product: '<S51>/Product'
   *  Product: '<S51>/Product3'
   */
  rtb_Sum = rtb_Sum1 * rtb_DataTypeConversion_idx_0 + rtb_TmpSignalConversionAtGain1Inport1_0 *
    rtb_DataTypeConversion_idx_1;

  /* RateTransition: '<S3>/Rate Transition4' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2 == 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition4_Buffer = rtb_Sum;
  }

  /* End of RateTransition: '<S3>/Rate Transition4' */

  /* RateTransition: '<S1>/Rate Transition1' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_4 == 1) {
    /* RateTransition: '<S1>/Rate Transition1' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_d =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer0_i;
  }

  /* End of RateTransition: '<S1>/Rate Transition1' */

  /* Outputs for Enabled SubSystem: '<S1>/BO1' incorporates:
   *  EnablePort: '<S12>/Enable'
   */
  /* RelationalOperator: '<S13>/Compare' incorporates:
   *  Constant: '<S13>/Constant'
   */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_d == 0) {
    /* Merge: '<S1>/Merge' incorporates:
     *  Constant: '<S12>/vd'
     *  Constant: '<S12>/vq'
     *  SignalConversion generated from: '<S12>/vdq'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[0] = 0.0F;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[1] = 0.0F;
  }

  /* End of RelationalOperator: '<S13>/Compare' */
  /* End of Outputs for SubSystem: '<S1>/BO1' */

  /* Sum: '<S51>/Sum1' incorporates:
   *  Product: '<S50>/Clarke1'
   *  Product: '<S51>/Product1'
   *  Product: '<S51>/Product2'
   */
  rtb_Sum1 = rtb_DataTypeConversion_idx_0 * rtb_TmpSignalConversionAtGain1Inport1_0 - rtb_Sum1 *
    rtb_DataTypeConversion_idx_1;

  /* RateTransition: '<S1>/Rate Transition3' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_4 == 1) {
    /* RateTransition: '<S1>/Rate Transition3' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3 =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer0;
  }

  /* End of RateTransition: '<S1>/Rate Transition3' */

  /* RateTransition: '<S1>/Rate Transition5' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_5 == 1) {
    /* RateTransition: '<S1>/Rate Transition5' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5 =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5_Buffer0;

    /* RateTransition: '<S1>/Rate Transition7' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7 =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7_Buffer0;
  }

  /* End of RateTransition: '<S1>/Rate Transition5' */

  /* Outputs for Enabled SubSystem: '<S1>/Electrical Control' incorporates:
   *  EnablePort: '<S15>/Enable'
   */
  /* RelationalOperator: '<S14>/Compare' incorporates:
   *  Constant: '<S14>/Constant'
   */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_d == 1) {
    if (!MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID1.ElectricalControl_MODE) {
      /* InitializeConditions for DiscreteIntegrator: '<S19>/Discrete-Time Integrator' */
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_e = 0.0F;

      /* InitializeConditions for Delay: '<S17>/Delay11' */
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[0] = 0.0F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[1] = 0.0F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[2] = 0.0F;

      /* InitializeConditions for DiscreteIntegrator: '<S20>/Discrete-Time Integrator' */
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k = 0.0F;
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID1.ElectricalControl_MODE = true;
    }

    /* Gain: '<S16>/Gain1' incorporates:
     *  Gain: '<S18>/Gain2'
     *  SignalConversion generated from: '<S16>/Gain1'
     */
    rtb_TmpSignalConversionAtGain1Inport1_0 = 0.0F * rtb_Sum1 + rtb_Sum;

    /* Delay: '<S17>/Delay11' */
    rtb_SumB21[0] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[0];
    rtb_SumB21[1] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[1];
    rtb_SumB21[2] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[2];

    /* Sum: '<S17>/SumA21' incorporates:
     *  DataStoreRead: '<S1>/Data Store Read'
     *  Delay: '<S17>/Delay11'
     *  Gain: '<S17>/a(2)(1)'
     *  Gain: '<S17>/s(1)'
     */
    rtb_SumB21_0[0] = (real32_T)(0.00031406061064044236 *
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[0]);
    rtb_SumB21_0[1] = (real32_T)(0.00031406061064044236 *
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[1]);
    rtb_SumB21_0[2] = (real32_T)(0.00031406061064044236 *
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[2]);
    tmp[0] = (real32_T)(-0.99937187877871914 * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[0]);
    tmp[1] = (real32_T)(-0.99937187877871914 * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[1]);
    tmp[2] = (real32_T)(-0.99937187877871914 * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[2]);
    mw_arm_sub_f32(&rtb_SumB21_0[0], &tmp[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[0],
                   3U);

    /* Sum: '<S17>/SumB21' incorporates:
     *  Delay: '<S17>/Delay11'
     */
    mw_arm_add_f32(&MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Delay11_DSTATE[0], &rtb_SumB21[0],
                   &rtb_SumB21_0[0], 3U);

    /* Product: '<S18>/Product2' */
    rtb_Product9 = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5 * (real32_T)
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7;

    /* Sum: '<S18>/Add6' incorporates:
     *  DataStoreRead: '<S1>/Data Store Read2'
     *  DiscreteIntegrator: '<S19>/Discrete-Time Integrator'
     *  Gain: '<S16>/Gain1'
     *  Gain: '<S19>/Gain'
     *  Gain: '<S19>/Gain1'
     *  Product: '<S19>/Product'
     *  Product: '<S19>/Product1'
     *  Sum: '<S19>/Sum'
     */
    tmp_0[0] = (0.0F - (0.0F * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[0] +
                        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[1]) *
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_e) - (0.0F *
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[1] +
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[0]) * rtb_TmpSignalConversionAtGain1Inport1_0;

    /* Gain: '<S16>/Gain2' incorporates:
     *  Gain: '<S18>/Gain3'
     *  SignalConversion generated from: '<S16>/Gain1'
     */
    rtb_Sum = 0.0F * rtb_Sum + rtb_Sum1;

    /* Sum: '<S18>/Add6' incorporates:
     *  DiscreteIntegrator: '<S20>/Discrete-Time Integrator'
     *  Gain: '<S16>/Gain2'
     *  Gain: '<S18>/Gain1'
     *  Product: '<S18>/Product7'
     *  Product: '<S18>/Product9'
     *  Product: '<S20>/Product'
     *  Product: '<S20>/Product1'
     *  Sum: '<S17>/SumB21'
     *  Sum: '<S20>/Add'
     */
    tmp_0[1] = (rtb_Sum * rtb_SumB21_0[0] + rtb_DigitalFilter * rtb_SumB21_0[1]) +
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k;
    tmp_1[0] = -(rtb_Sum * rtb_Product9 * rtb_DigitalFilter);
    tmp_1[1] = rtb_TmpSignalConversionAtGain1Inport1_0 * rtb_Product9 * rtb_DigitalFilter;

    /* Merge: '<S1>/Merge' incorporates:
     *  Sum: '<S18>/Add6'
     */
    mw_arm_add_f32(&tmp_0[0], &tmp_1[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[0], 2U);

    /* Update for DiscreteIntegrator: '<S19>/Discrete-Time Integrator' incorporates:
     *  Constant: '<S16>/Constant'
     *  Gain: '<S16>/Gain1'
     *  Sum: '<S19>/Sum3'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_e += (0.0F -
      rtb_TmpSignalConversionAtGain1Inport1_0) * 0.0001F;

    /* Update for DiscreteIntegrator: '<S20>/Discrete-Time Integrator' incorporates:
     *  Product: '<S20>/Product2'
     *  Sum: '<S17>/SumB21'
     *  Sum: '<S20>/Sum3'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k +=
      (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3 - rtb_DigitalFilter) * rtb_SumB21_0[2] *
      0.0001F;
  } else {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID1.ElectricalControl_MODE = false;
  }

  /* End of RelationalOperator: '<S14>/Compare' */
  /* End of Outputs for SubSystem: '<S1>/Electrical Control' */

  /* RateTransition: '<S3>/Rate Transition5' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID1_2 == 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5_Buffer =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[0];

    /* RateTransition: '<S3>/Rate Transition6' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition6_Buffer =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[1];

    /* RateTransition: '<S3>/Rate Transition7' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7_Buffer = rtb_Sum1;

    /* RateTransition: '<S3>/Rate Transition8' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition8_Buffer =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3;

    /* RateTransition: '<S3>/Rate Transition9' incorporates:
     *  DataStoreRead: '<S3>/Data Store Read1'
     */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition9_Buffer =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[2];
  }

  /* End of RateTransition: '<S3>/Rate Transition5' */

  /* Switch: '<S40>/Switch' incorporates:
   *  Constant: '<S40>/Constant2'
   */
  if (rtb_Compare) {
    /* Product: '<S36>/Clarke1' incorporates:
     *  Bias: '<S9>/50% average duty-cycle'
     *  Constant: '<S36>/Constant Magnitude'
     *  Gain: '<S9>/Gain'
     *  Product: '<S37>/Product'
     *  Product: '<S37>/Product1'
     *  Product: '<S37>/Product2'
     *  Product: '<S37>/Product3'
     *  Sum: '<S37>/Sum'
     *  Sum: '<S37>/Sum1'
     *  Switch: '<S40>/Switch'
     */
    rtb_Sum = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[0] * rtb_DataTypeConversion_idx_0 -
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[1] * rtb_DataTypeConversion_idx_1;
    rtb_DataTypeConversion_idx_0 = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[0] *
      rtb_DataTypeConversion_idx_1 + rtb_DataTypeConversion_idx_0 *
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Merge[1];
    for (i = 0; i < 3; i++) {
      rtb_Switch_tmp = i << 1;
      rtb_Switch[i] = (MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.ConstantMagnitude_Value[rtb_Switch_tmp
                       + 1] * rtb_DataTypeConversion_idx_0 +
                       MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.ConstantMagnitude_Value[rtb_Switch_tmp]
                       * rtb_Sum) * 0.0416666679084301 + 0.5;
    }

    /* End of Product: '<S36>/Clarke1' */
  } else {
    rtb_Switch[0] = 0.6;
    rtb_Switch[1] = 0.5;
    rtb_Switch[2] = 0.5;
  }

  /* End of Switch: '<S40>/Switch' */

  /* Saturate: '<S8>/Saturation' incorporates:
   *  Switch: '<S40>/Switch'
   */
  if (rtb_Switch[0] > 0.98) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[0] = 0.98;
  } else if (rtb_Switch[0] < 0.02) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[0] = 0.02;
  } else {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[0] = rtb_Switch[0];
  }

  if (rtb_Switch[1] > 0.98) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[1] = 0.98;
  } else if (rtb_Switch[1] < 0.02) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[1] = 0.02;
  } else {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[1] = rtb_Switch[1];
  }

  if (rtb_Switch[2] > 0.98) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[2] = 0.98;
  } else if (rtb_Switch[2] < 0.02) {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[2] = 0.02;
  } else {
    /* Saturate: '<S8>/Saturation' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[2] = rtb_Switch[2];
  }

  /* End of Saturate: '<S8>/Saturation' */

  /* S-Function (MCHP_TCC_PWM): '<S8>/PWM_TCC_SAMx5' */
  TCC0_REGS->TCC_CCBUF[0] = ((unsigned int)( MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[0] *
    2499.0 ));                         /* Update PWM0 */
  TCC0_REGS->TCC_CCBUF[1] = ((unsigned int)( MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[1] *
    2499.0 ));                         /* Update PWM1 */
  TCC0_REGS->TCC_CCBUF[2] = ((unsigned int)( MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Saturation[2] *
    2499.0 ));                         /* Update PWM2 */

  /* Update for DiscreteIntegrator: '<S23>/Discrete-Time Integrator' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE = DiscreteTimeIntegrator;

  /* Update for DiscreteIntegrator: '<S43>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S43>/Constant1'
   */
  i = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 + 1;
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 + 1 > 32767) {
    i = 32767;
  }

  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 = (int16_T)i;
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 > 20000) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 = 20000;
  } else if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 < 0) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DiscreteTimeIntegrator_DSTATE_k2 = 0;
  }

  /* End of Update for DiscreteIntegrator: '<S43>/Discrete-Time Integrator' */
  /* Update for UnitDelay: '<S38>/UD' incorporates:
   *  DataTypeConversion: '<S8>/Data Type Conversion4'
   *  Gain: '<S8>/Convert to Elec position'
   *
   * Block description for '<S38>/UD':
   *
   *  Store in Global RAM
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UD_DSTATE = (int16_T)rtb_ConverttoElecposition;
}

/* Model step function for TID2 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step2(void) /* Sample time: [0.001s, 0.0s] */
{
  /* RateTransition: '<S3>/Rate Transition5' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH1 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5_Buffer;

  /* RateTransition: '<S3>/Rate Transition6' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH2 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition6_Buffer;

  /* RateTransition: '<S3>/Rate Transition4' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH3 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition4_Buffer;

  /* RateTransition: '<S3>/Rate Transition7' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH4 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7_Buffer;

  /* RateTransition: '<S3>/Rate Transition1' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH5 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer;

  /* RateTransition: '<S3>/Rate Transition8' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH6 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition8_Buffer;

  /* RateTransition: '<S3>/Rate Transition2' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH7 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition2_Buffer;

  /* RateTransition: '<S3>/Rate Transition3' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH8 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer_p;

  /* RateTransition: '<S3>/Rate Transition9' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH9 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition9_Buffer;

  /* Update for S-Function (MCHP_UART_TxMatlab): '<S3>/UART Tx-Matlab1' */

  /* MCHP_UART_Tx-Matlab Block for USART2: <S3>/UART Tx-Matlab1/Outputs */
  {
    char* array;
    uint_T LocalTail = MCHP_USART2_Tx.tail;
                                   /* Tail is a volatile variable. Use local variable to speed-up execution */
    volatile static uint_T index = 0;
    int_T tmp;
    tmp = ~(LocalTail - MCHP_USART2_Tx.head);
    tmp = tmp & (Tx_BUFF_SIZE_USART2 - 1);/* Modulo Buffer Size */
    if (tmp > 53)
      tmp = 53;                        /* Stop condition for do-while loop*/
    do {
      switch (index) {
       case 0:                         /* CH 1 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH1;
          MCHP_USART2_Tx.buffer[LocalTail] = 13 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 1:                         /* CH 2 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH2;
          MCHP_USART2_Tx.buffer[LocalTail] = 29 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 2:                         /* CH 3 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH3;
          MCHP_USART2_Tx.buffer[LocalTail] = 45 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 3:                         /* CH 4 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH4;
          MCHP_USART2_Tx.buffer[LocalTail] = 61 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 4:                         /* CH 5 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH5;
          MCHP_USART2_Tx.buffer[LocalTail] = 77 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 5:                         /* CH 6 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH6;
          MCHP_USART2_Tx.buffer[LocalTail] = 93 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 6:                         /* CH 7 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH7;
          MCHP_USART2_Tx.buffer[LocalTail] = 109 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 7:                         /* CH 8 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH8;
          MCHP_USART2_Tx.buffer[LocalTail] = 125 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 8:                         /* CH 9 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.U2CH9;
          MCHP_USART2_Tx.buffer[LocalTail] = 141 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 9:                         /* CH 10 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias;
          MCHP_USART2_Tx.buffer[LocalTail] = 157 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;

       case 10:                        /* CH 11 */
        tmp = tmp - 3;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.BitwiseOperator;
          MCHP_USART2_Tx.buffer[LocalTail] = 165 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
          MCHP_USART2_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_USART2 - 1);
        }

        if (++index >= 11)
          index = 0;
      }
    } while (tmp >= 1);                /* either buffer is full or we send all datas */

    /* TX_IMPLEMENTATION = 2 */
    if (MCHP_USART2_Tx.tail != LocalTail) {
      MCHP_USART2_Tx.tail = LocalTail; /* Push back volatile variable */
      SERCOM2_REGS->USART_INT.SERCOM_INTENSET = SERCOM_USART_INT_INTENSET_DRE_Msk;/* Enable UART2 Tx interrupt on empty Data register */
    }
  }
}

/* Model step function for TID3 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step3(void) /* Sample time: [0.01s, 0.0s] */
{
  /* Bias: '<S5>/Bias' incorporates:
   *  Gain: '<S23>/Gain'
   *  Gain: '<S5>/Gain'
   *  RateTransition: '<S23>/Rate Transition3'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias = 0.01F *
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer * 300.0F + 150.0F;
}

/* Model step function for TID4 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step4(void) /* Sample time: [0.1s, 0.0s] */
{
  /* local block i/o variables */
  boolean_T rtb_BTN_S2;
  boolean_T rtb_BTN_S3;
  int32_T tmp;
  real32_T rtb_MultiportSwitch;
  boolean_T rtb_DataTypeConversion_a;

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.1s, 0.0s] to Sample time: [1.0s, 0.0s]  */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID4_5)++;
  if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID4_5) > 9) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID4_5 = 0;
  }

  /* RateTransition: '<S5>/RT' incorporates:
   *  DataStoreWrite: '<S5>/Data Store Write3'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_ActiveBufIdx;
  tmp = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken * 3;
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[0] =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer[tmp];
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[1] =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer[tmp + 1];
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[2] =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer[tmp + 2];

  /* S-Function (MCHP_Digital_Input): '<S11>/BTN_S2' */
  /* MCHP_Digital_Input Block: <S11>/BTN_S2/Output */
  rtb_BTN_S2 = (0 != (PORT_REGS->GROUP[3U].PORT_IN & 0x0200)) ;/* Read pin PD9 */

  /* S-Function (sfix_bitop): '<S55>/Bitwise Operator' incorporates:
   *  RelationalOperator: '<S63>/FixPt Relational Operator'
   *  Sum: '<S55>/Sum'
   *  UnitDelay: '<S55>/Unit Delay'
   *  UnitDelay: '<S63>/Delay Input1'
   *
   * Block description for '<S63>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.BitwiseOperator = (uint16_T)((uint16_T)((uint32_T)((int32_T)
    rtb_BTN_S2 < (int32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID4.DelayInput1_DSTATE_b) +
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE) & 1);

  /* RateTransition: '<S1>/Rate Transition1' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer0_i =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.BitwiseOperator;

  /* RateTransition: '<S11>/Rate Transition1' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID4_5 == 1) {
    /* RateTransition: '<S11>/Rate Transition1' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1 =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer0;
  }

  /* End of RateTransition: '<S11>/Rate Transition1' */

  /* S-Function (MCHP_Digital_Input): '<S11>/BTN_S3' */
  /* MCHP_Digital_Input Block: <S11>/BTN_S3/Output */
  rtb_BTN_S3 = (0 != (PORT_REGS->GROUP[3U].PORT_IN & 0x0400)) ;/* Read pin PD10 */

  /* S-Function (sfix_bitop): '<S54>/Bitwise Operator' incorporates:
   *  RelationalOperator: '<S62>/FixPt Relational Operator'
   *  Sum: '<S54>/Sum'
   *  UnitDelay: '<S54>/Unit Delay'
   *  UnitDelay: '<S62>/Delay Input1'
   *
   * Block description for '<S62>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE_f = (uint16_T)((uint16_T)((uint32_T)((int32_T)
    rtb_BTN_S3 < (int32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID4.DelayInput1_DSTATE_k) +
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE_f) & 1);

  /* RateTransition: '<S11>/Rate Transition' */
  if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M->Timing.RateInteraction.TID4_5 == 1) {
    /* RateTransition: '<S11>/Rate Transition' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition_Buffer0;
  }

  /* End of RateTransition: '<S11>/Rate Transition' */

  /* MultiPortSwitch: '<S11>/Multiport Switch' incorporates:
   *  Gain: '<S11>/Gain2'
   *  Switch: '<S11>/Switch'
   */
  switch (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.BitwiseOperator) {
   case 1:
    /* Switch: '<S11>/Switch' incorporates:
     *  DataTypeConversion: '<S11>/Data Type Conversion'
     *  Gain: '<S11>/Gain3'
     *  UnitDelay: '<S54>/Unit Delay'
     */
    if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE_f > 0) {
      rtb_MultiportSwitch = -(real32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1;
    } else {
      rtb_MultiportSwitch = (real32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1;
    }

    rtb_MultiportSwitch *= 350.0F;
    break;

   case 2:
    /* Switch: '<S11>/Switch' incorporates:
     *  DataTypeConversion: '<S11>/Data Type Conversion'
     *  Gain: '<S11>/Gain3'
     *  UnitDelay: '<S54>/Unit Delay'
     */
    if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE_f > 0) {
      rtb_MultiportSwitch = -(real32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1;
    } else {
      rtb_MultiportSwitch = (real32_T)MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1;
    }

    rtb_MultiportSwitch *= 350.0F;
    break;

   default:
    rtb_MultiportSwitch = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition;
    break;
  }

  /* End of MultiPortSwitch: '<S11>/Multiport Switch' */

  /* RateTransition: '<S1>/Rate Transition3' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition3_Buffer0 = rtb_MultiportSwitch;

  /* DataTypeConversion: '<Root>/Data Type Conversion' incorporates:
   *  UnitDelay: '<S2>/Output'
   */
  rtb_DataTypeConversion_a = (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_e != 0);

  /* S-Function (MCHP_Digital_Output_Write): '<S4>/Digital Output Write' */
  if (rtb_DataTypeConversion_a)
    PORT_REGS->GROUP[1].PORT_OUTSET = 0x04000000;/* Set pin B26*/
  else
    PORT_REGS->GROUP[1].PORT_OUTCLR = 0x04000000;/* Clear pin B26*/

  /* Switch: '<S22>/FixPt Switch' incorporates:
   *  Constant: '<S21>/FixPt Constant'
   *  Constant: '<S22>/Constant'
   *  Sum: '<S21>/FixPt Sum1'
   *  UnitDelay: '<S2>/Output'
   */
  if ((uint8_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_e + 1U) > 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_e = 0U;
  } else {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_e++;
  }

  /* End of Switch: '<S22>/FixPt Switch' */

  /* Update for UnitDelay: '<S63>/Delay Input1'
   *
   * Block description for '<S63>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID4.DelayInput1_DSTATE_b = rtb_BTN_S2;

  /* Update for UnitDelay: '<S55>/Unit Delay' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.UnitDelay_DSTATE =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.BitwiseOperator;

  /* Update for UnitDelay: '<S62>/Delay Input1'
   *
   * Block description for '<S62>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID4.DelayInput1_DSTATE_k = rtb_BTN_S3;
}

/* Model step function for TID5 */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step5(void) /* Sample time: [1.0s, 0.0s] */
{
  real_T rtb_Output;
  real32_T rtb_Gain3_e;
  real32_T rtb_tauE;

  /* Product: '<S24>/Divide2' incorporates:
   *  DataStoreRead: '<S5>/Data Store Read3'
   *  DataStoreRead: '<S5>/Data Store Read4'
   */
  rtb_tauE = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.L / MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.R;

  /* Product: '<S24>/Divide1' incorporates:
   *  DataStoreRead: '<S5>/Data Store Read3'
   */
  rtb_Gain3_e = 1.0F / MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.R;

  /* DataStoreWrite: '<S5>/Data Store Write' incorporates:
   *  Bias: '<S5>/Bias1'
   *  Gain: '<S5>/Gain2'
   *  Gain: '<S5>/Gain3'
   *  Product: '<S5>/Divide1'
   *  Product: '<S5>/Product2'
   *  Product: '<S5>/Product3'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[0] =
    (MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstB.wnED * rtb_tauE * 2.0F - 1.0F) / rtb_Gain3_e;
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainElec[1] = -(rtb_tauE *
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstB.Square / rtb_Gain3_e);

  /* RateTransition: '<S1>/Rate Transition5' incorporates:
   *  DataStoreRead: '<S1>/Data Store Read1'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition5_Buffer0 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.L;

  /* RateTransition: '<S1>/Rate Transition7' incorporates:
   *  DataStoreRead: '<S1>/Data Store Read3'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition7_Buffer0 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.p;

  /* RateTransition: '<S11>/Rate Transition' incorporates:
   *  Constant: '<S52>/Vector'
   *  MultiPortSwitch: '<S52>/Output'
   *  UnitDelay: '<S56>/Output'
   */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition_Buffer0 =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Vector_Value_a[MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_en];

  /* MultiPortSwitch: '<S53>/Output' incorporates:
   *  Constant: '<S53>/Vector'
   *  UnitDelay: '<S59>/Output'
   */
  rtb_Output =
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Vector_Value[MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_a];

  /* RateTransition: '<S11>/Rate Transition1' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RateTransition1_Buffer0 = rtb_Output;

  /* Switch: '<S58>/FixPt Switch' incorporates:
   *  Constant: '<S57>/FixPt Constant'
   *  Constant: '<S58>/Constant'
   *  Sum: '<S57>/FixPt Sum1'
   *  UnitDelay: '<S56>/Output'
   */
  if ((uint8_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_en + 1U) > 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_en = 0U;
  } else {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_en++;
  }

  /* End of Switch: '<S58>/FixPt Switch' */

  /* Switch: '<S61>/FixPt Switch' incorporates:
   *  Constant: '<S60>/FixPt Constant'
   *  Constant: '<S61>/Constant'
   *  Sum: '<S60>/FixPt Sum1'
   *  UnitDelay: '<S59>/Output'
   */
  if ((uint8_T)(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_a + 1U) > 1) {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_a = 0U;
  } else {
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Output_DSTATE_a++;
  }

  /* End of Switch: '<S61>/FixPt Switch' */
}

/* Model initialize function */
void MCU_regionalPolePlacementLMI_SAME54_MCLV2_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* Set task counter limit used by the static main program */
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[0] = 1;
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[1] = 2;
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[2] = 20;
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[3] = 200;
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[4] = 2000;
  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_M)->Timing.TaskCounters.cLimit[5] = 20000;

  /* Start for S-Function (MCHP_Master): '<Root>/Microchip Master' */

  /* S-Function "Microchip MASTER" initialization Block: <Root>/Microchip Master */

  /* Start for S-Function (MCHP_ADC_SAME5x): '<S8>/ADC SAMx' */

  /* ========================= ADC Peripheral setup ========================= */
  {
    const uint32_T * OTP_CAL_Ptr = (uint32_T *) 0x806020;/* NVM Software Calibration Area Mapping (@ 0x806020) */
    uint32_T tmp_reg;
    GCLK_REGS->GCLK_PCHCTRL[40] = 0x40;/* GCLK 0 used by ADC0 */

    /* ADC0 APB clock */
    MCLK_REGS->MCLK_APBDMASK |= MCLK_APBDMASK_ADC0_Msk;/* Enable peripheral clock */
    GCLK_REGS->GCLK_PCHCTRL[41] = 0x40;/* GCLK 0 used by ADC1 */

    /* ADC1 APB clock */
    MCLK_REGS->MCLK_APBDMASK |= MCLK_APBDMASK_ADC1_Msk;/* Enable peripheral clock */

    /* Event Channel 0 Configuration */
    MCLK_REGS->MCLK_APBBMASK |= MCLK_APBBMASK_EVSYS_Msk;/* Enable peripheral clock */

    /* Event Channel 0 Configuration */
    EVSYS_REGS->CHANNEL[0].EVSYS_CHANNEL = EVSYS_CHANNEL_EVGEN(0x29) | EVSYS_CHANNEL_PATH_ASYNCHRONOUS |
      EVSYS_CHANNEL_EDGSEL_RISING_EDGE ;
    GCLK_REGS->GCLK_PCHCTRL[11] = 0x40;/* EVSYS0 clock used ref is 11  */
    ADC0_REGS->ADC_EVCTRL |= ADC_EVCTRL_STARTEI_Msk;/* Must be done before the ADC peripheral is activated */
    EVSYS_REGS->EVSYS_USER[55] = EVSYS_USER_CHANNEL(0x1);/* Channel 0 trig ADC0 START*/
    ADC1_REGS->ADC_EVCTRL |= ADC_EVCTRL_STARTEI_Msk;/* Must be done before the ADC peripheral is activated */
    EVSYS_REGS->EVSYS_USER[57] = EVSYS_USER_CHANNEL(0x1);/* Channel 0 trig ADC1 START*/

    /* Factory Calibration */
    /* Calibration bias */
    ADC0_REGS->ADC_CALIB = ( ((OTP_CAL_Ptr[0] & 0x1C) >> 3) + ((OTP_CAL_Ptr[0] & 0xE0) << 3) + ((OTP_CAL_Ptr[0]
      & 0x700) >> 4) );                /* ADC0 factory Calibration */

    /* Calibration bias */
    ADC1_REGS->ADC_CALIB = ( ((OTP_CAL_Ptr[0] & 0x70000) >> 16) + ((OTP_CAL_Ptr[0] & 0x380000) >> 7) +
      ((OTP_CAL_Ptr[0] & 0x1C00000) >> 18) );/* ADC1 factory Calibration */

    /* Other ADC Settings */
    ADC0_REGS->ADC_CTRLA = ADC_CTRLA_PRESCALER_DIV8;/* ADC clock divider is  12500000 */
    ADC0_REGS->ADC_REFCTRL = ADC_REFCTRL_REFSEL_INTVCC1 | ADC_REFCTRL_REFCOMP_Msk;/* Vref is VDDANA */
    ADC0_REGS->ADC_SAMPCTRL = ADC_SAMPCTRL_SAMPLEN(12);/* Sampling time is (12+1) / 12500000 => 1.04E-6(s) */
    ADC0_REGS->ADC_INPUTCTRL = ADC_INPUTCTRL_MUXPOS_AIN0 | ADC_INPUTCTRL_MUXNEG_GND ;/* positive and negative input pins */
    ADC0_REGS->ADC_CTRLB = ADC_CTRLB_RESSEL_12BIT | ADC_CTRLB_WINMODE(0);/* Resolution & Operation Mode */
    ADC1_REGS->ADC_CTRLA = ADC_CTRLA_PRESCALER_DIV8;/* ADC clock divider is  12500000 */
    ADC1_REGS->ADC_REFCTRL = ADC_REFCTRL_REFSEL_INTVCC1 | ADC_REFCTRL_REFCOMP_Msk;/* Vref is VDDANA */
    ADC1_REGS->ADC_SAMPCTRL = ADC_SAMPCTRL_SAMPLEN(12);/* Sampling time is (12+1) / 12500000 => 1.04E-6(s) */
    ADC1_REGS->ADC_INPUTCTRL = ADC_INPUTCTRL_MUXPOS_AIN0 | ADC_INPUTCTRL_MUXNEG_GND ;/* positive and negative input pins */
    ADC1_REGS->ADC_CTRLB = ADC_CTRLB_RESSEL_12BIT | ADC_CTRLB_WINMODE(0);/* Resolution & Operation Mode */

    /* Interrupt Settings */
    NVIC_SetPriority(ADC0_RESRDY_IRQn, 0);
    NVIC_EnableIRQ(ADC0_RESRDY_IRQn);
    ADC0_REGS->ADC_INTFLAG = ADC_INTFLAG_Msk;/* Clear all interrupt flags */
    ADC0_REGS->ADC_INTENSET = ADC_INTENSET_RESRDY_Msk;/* Enable interrupts */
    while (ADC0_REGS->ADC_SYNCBUSY) ;  /* Wait for Sync */
    ADC0_REGS->ADC_CTRLA |= ADC_CTRLA_ENABLE_Msk;/* Enable ADC */
    while (ADC1_REGS->ADC_SYNCBUSY) ;  /* Wait for Sync */
    ADC1_REGS->ADC_CTRLA |= ADC_CTRLA_ENABLE_Msk;/* Enable ADC */
    while (ADC0_REGS->ADC_SYNCBUSY) ;  /* Wait for Sync */
    while (ADC1_REGS->ADC_SYNCBUSY) ;  /* Wait for Sync */

    /* Start conversion */
    ADC0_REGS->ADC_SWTRIG |= ADC_SWTRIG_START_Msk;

    /* Start conversion */
    ADC1_REGS->ADC_SWTRIG |= ADC_SWTRIG_START_Msk;
  }

  /* Start for S-Function (MCHP_PDEC): '<S8>/PDEC' */

  /* ========================= PDEC Peripheral setup ========================= */
  {
    uint32_T tmp_reg;

    /* PDEC APB clock */
    MCLK_REGS->MCLK_APBCMASK |= MCLK_APBCMASK_PDEC_Msk ;/* Enable PDEC clock */

    /* PDEC Config */
    PDEC_REGS->PDEC_FILTER = PDEC_FILTER_FILTER(25);/* Filter out below  2.5000000000000004E-7(s) */
    while (0U != PDEC_REGS->PDEC_SYNCBUSY) ;/* Wait for Sync */
    tmp_reg = PDEC_CTRLA_ENABLE_Msk;   /* Enable PDEC */
    tmp_reg |= PDEC_CTRLA_MODE_QDEC;   /* QDEC operating mode  */
    tmp_reg |= PDEC_CTRLA_CONF_X4S;    /* Secure Quadrature decoder  */
    tmp_reg |= PDEC_CTRLA_ANGULAR(7);  /* Angular Counter Length: 16 */
    tmp_reg |= PDEC_CTRLA_RUNSTDBY_Msk;/* Run in Standby */
    tmp_reg |= PDEC_CTRLA_PINEN0_Msk;  /* Enable QDI0 signal */
    tmp_reg |= PDEC_CTRLA_PINEN1_Msk;  /* Enable QDI1 signal */
    tmp_reg |= PDEC_CTRLA_PINEN2_Msk;  /* Enable QDI2 signal */
    PDEC_REGS->PDEC_CTRLA = tmp_reg;   /* Config & Enable PDEC */
    while (0U != PDEC_REGS->PDEC_SYNCBUSY) ;/* Wait for Sync */
    PDEC_REGS->PDEC_CTRLBSET = PDEC_CTRLBSET_CMD_START;/* Start PDEC */
  }

  /* Start for S-Function (MCHP_TCC_PWM): '<S8>/PWM_TCC_SAMx5' */

  /* ========================= TCC Peripheral setup ========================= */
  {
    uint32_T tmp_reg;

    /* TCC0 APB clock */
    MCLK_REGS->MCLK_APBBMASK |= MCLK_APBBMASK_TCC0_Msk;/* Enable peripheral clock */

    /* Event System Output Event setting */
    TCC0_REGS->TCC_EVCTRL |= TCC_EVCTRL_OVFEO_Msk;/* Enabled for Overflow on TCC0 */

    /* Set TCC signal generation Mode */
    tmp_reg = TCC_WAVE_WAVEGEN_DSBOTTOM;/* Center aligned PWM */
    TCC0_REGS->TCC_WAVE = tmp_reg;

    /* Set Initial Period and Duty Cycle */
    TCC0_REGS->TCC_PER = 2499;         /* Initial Period: 5.0E-5(s) */
    TCC0_REGS->TCC_CC[0] = 1250U;      /* Initial Duty Cycle: 2.5E-5(s) */
    TCC0_REGS->TCC_CC[1] = 1250U;      /* Initial Duty Cycle: 2.5E-5(s) */
    TCC0_REGS->TCC_CC[2] = 1250U;      /* Initial Duty Cycle: 2.5E-5(s) */

    /* Output map and Dead Time */
    tmp_reg = TCC_WEXCTRL_OTMX(0);     /* Output Mapping Variant */
    tmp_reg |= TCC_WEXCTRL_DTIEN0_Msk;
    tmp_reg |= TCC_WEXCTRL_DTIEN1_Msk;
    tmp_reg |= TCC_WEXCTRL_DTIEN2_Msk;
    tmp_reg |= TCC_WEXCTRL_DTLS(50);   /* Low Side Dead Time 5.0E-7(s) */
    tmp_reg |= TCC_WEXCTRL_DTHS(50);   /* High Side Dead Time 5.0E-7(s) */
    TCC0_REGS->TCC_WEXCTRL = tmp_reg;  /* Write output scheme */

    /* Set Prescaler & Starts */
    tmp_reg = TCC_CTRLA_ENABLE_Msk;    /* Enable TCC peripheral */
    tmp_reg |= TCC_CTRLA_RUNSTDBY_Msk; /* Run in Standby */
    tmp_reg |= TCC_CTRLA_PRESCALER_DIV1;/* Counter res 1.0E-8(s) */
    TCC0_REGS->TCC_CTRLA = tmp_reg;    /* Starts peripheral */
    while (0U != TCC0_REGS->TCC_SYNCBUSY) ;/* Wait for Sync */
  }

  /* Start for DataStoreMemory: '<Root>/Data Store Memory9' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[0] = 0.24212F;
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[1] = -0.0429F;
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.gainMeca[2] = 5.4776F;

  /* Start for S-Function (MCHP_UART_Config): '<Root>/UART Configuration1' */

  /* MCHP_UART_Config Block for UART 3: <Root>/UART Configuration1/Initialize */
  /* ========================= SERCOM UART 2 (PID54) Peripheral setup ========================= */
  /* Baud rate: 921600 (-0.00%) => 921569.1406 */
  {
    uint32_T tmp_reg;

    /* USART2 APB clock */
    MCLK_REGS->MCLK_APBBMASK |= MCLK_APBBMASK_SERCOM2_Msk;/* Enable peripheral clock */

    /* USART2 CTRL B */
    tmp_reg = SERCOM_USART_INT_CTRLB_SBMODE_1_BIT;/* 1 stop bits */
    tmp_reg |= SERCOM_USART_INT_CTRLB_TXEN_Msk;/* Enable Tx */
    tmp_reg |= SERCOM_USART_INT_CTRLB_RXEN_Msk;/* Enable Rx */
    SERCOM2_REGS->USART_INT.SERCOM_CTRLB = tmp_reg;/* USART2 CTRLB  */

    /* Arithmetic baud rate: F_baud = 921569.1406 = GCLK0/S*(1-BAUD/65536.0) */
    /* with GCLK0=1.0E+8, S=16 and BAUD = 55872  ==> 921569.1406 */
    SERCOM2_REGS->USART_INT.SERCOM_BAUD = 0xDA40;/* Set Baud rate */

    /* USART2 Sync CTRL B */
    while ((SERCOM2_REGS->USART_INT.SERCOM_SYNCBUSY) & SERCOM_USART_INT_SYNCBUSY_CTRLB_Msk) ;/* SYNCBUSY */

    /* USART2 CTRL A, Enabled  */
    tmp_reg = SERCOM_USART_INT_CTRLA_MODE(SERCOM_USART_INT_CTRLA_MODE_USART_INT_CLK_Val);/* SERCOM 2 is USART with internal clock */
    tmp_reg |= SERCOM_USART_INT_CTRLA_DORD_Msk;/* UART standard is LSB first */
    tmp_reg |= SERCOM_USART_INT_CTRLA_SAMPR_16X_ARITHMETIC;/* 16x oversampling, Arithmetic Baud Rate */
    tmp_reg |= SERCOM_USART_INT_CTRLA_TXPO_PAD0;/* Tx Pinout PAD (optional RTS/CTS) */
    tmp_reg |= SERCOM_USART_INT_CTRLA_RXPO_PAD1;/* Rx Pinout PAD */
    tmp_reg |= SERCOM_USART_INT_CTRLA_FORM_USART_FRAME_NO_PARITY;/* No Parity */
    tmp_reg |= SERCOM_USART_INT_CTRLA_ENABLE_Msk;/* Enable SERCOM 2 */
    tmp_reg |= SERCOM_USART_INT_CTRLA_RUNSTDBY_Msk;/* Run in Stdby mode */
    SERCOM2_REGS->USART_INT.SERCOM_CTRLA = tmp_reg;/* USART CTRLA - enable 2 */
    while ((SERCOM2_REGS->USART_INT.SERCOM_SYNCBUSY) & (SERCOM_USART_INT_SYNCBUSY_SWRST_Msk |
            SERCOM_USART_INT_SYNCBUSY_ENABLE_Msk)) ;/* SYNCBUSY */

    /* Set USART2 Rx Interrupt */
    tmp_reg = SERCOM2_REGS->USART_INT.SERCOM_DATA;/* Clear USART2 Rx pending interrupt flags */
    NVIC_SetPriority(SERCOM2_2_IRQn,5);/* Set USART2 Rx interrupt priority */
    NVIC_EnableIRQ(SERCOM2_2_IRQn);    /* Enable NVIC line for USART2 Rx */
    SERCOM2_REGS->USART_INT.SERCOM_INTENSET = SERCOM_USART_INT_INTENSET_RXC_Msk;/* Enable USART2 Rx interrupt receive complete */

    /* Set USART2 Tx Interrupt */
    NVIC_SetPriority(SERCOM2_0_IRQn,5);/* Set USART2 Tx interrupt priority */
    NVIC_EnableIRQ(SERCOM2_0_IRQn);    /* Enable NVIC line for USART2 Tx */
    NVIC_SetPriority(SERCOM2_1_IRQn,5);/* Set USART2 Tx interrupt priority */
    NVIC_EnableIRQ(SERCOM2_1_IRQn);    /* Enable NVIC line for USART2 Tx */
  }

  /* Start for DataStoreMemory: '<Root>/Data Store Memory' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.R = 0.656F;

  /* Start for DataStoreMemory: '<Root>/Data Store Memory1' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.L = 0.00035F;

  /* Start for DataStoreMemory: '<Root>/Data Store Memory3' */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.p = 4;
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_PrevZCX.Subsystem2_Trig_ZCE = POS_ZCSIG;
}

void MCHP_IdleTask()
{
  /* Idle Task */
  {
    /* S-Function (MCHP_IdleTask): '<S5>/Idle Task' */

    /* Output and update for function-call system: '<S5>/Subsystem5' */
    {
      slBus2_Ft1x FFF_Ft1x[11];
      slBus2_Ft1x V_Ft1x[11];
      slBus3_Ft2x FFF_Ft2x[11];
      slBus3_Ft2x V_Ft2x[11];
      slBus4_Ft1 FF_Ft1[2];
      slBus4_Ft3x FFF_Ft3x[11];
      slBus4_Ft3x V_Ft3x[11];
      slBus5_Ft2 FF_Ft2[2];
      slBus5_Ft4x FFF_Ft4x[11];
      slBus5_Ft4x V_Ft4x[11];
      slBus6_Ft3 FF_Ft3[2];
      slBus7_Ft4 FF_Ft4[2];
      creal32_T d[6];
      creal32_T c[3];
      real_T t;
      int32_T FINV_Ft4_X_tmp;
      int32_T FINV_Ft4_X_tmp_e;
      int32_T FINV_Ft4_X_tmp_p;
      int32_T UNK_UNK1_ste_tmp;
      int32_T exitg2;
      int32_T exitg3;
      int32_T i;
      int32_T i_p;
      int32_T j;
      int32_T l;
      real32_T hess[100];
      real32_T FINV_Ft4_X[36];
      real32_T tmp_f[36];
      real32_T grad[10];
      real32_T tmp_c[10];
      real32_T x[10];
      real32_T x00[10];
      real32_T FINV_Ft3_X[9];
      real32_T UNK_UNK1_ste[9];
      real32_T b_y[9];
      real32_T c_y[9];
      real32_T d_y[9];
      real32_T tmp[9];
      real32_T tmp_e[9];
      real32_T tmp_g[9];
      real32_T tmp_i[9];
      real32_T tmp_j[9];
      real32_T tmp_m[9];
      real32_T tmp_p[9];
      real32_T y[9];
      real32_T d_x[6];
      real32_T b_x[5];
      real32_T K[3];
      real32_T UNK_UNK2_ste[3];
      real32_T tmp_k[3];
      real32_T Constant2_Value_m;
      real32_T UNK_UNK2_ste_e;
      real32_T UNK_UNK2_ste_i;
      real32_T UNK_UNK2_ste_p;
      real32_T a;
      real32_T b_a;
      real32_T y_tmp;
      int8_T c_I[36];
      int8_T b_I[9];
      boolean_T exitg1;
      boolean_T rtb_Compare;

      /* RelationalOperator: '<S30>/Compare' incorporates:
       *  Abs: '<S25>/Abs'
       *  Constant: '<S30>/Constant'
       *  DataStoreRead: '<S25>/Data Store Read1'
       *  Sum: '<S25>/Sum2'
       */
      rtb_Compare = (fabsf(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.alpha -
                           MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias) >= 1.0F);

      /* Outputs for Enabled SubSystem: '<S25>/Subsystem1' incorporates:
       *  EnablePort: '<S33>/Enable'
       */
      if (rtb_Compare) {
        /* DataStoreWrite: '<S33>/Data Store Write1' */
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.alpha = MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias;

        /* DataStoreWrite: '<S33>/Data Store Write' incorporates:
         *  Constant: '<S33>/Constant'
         */
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID6.enable = true;
      }

      /* End of Outputs for SubSystem: '<S25>/Subsystem1' */

      /* Outputs for Enabled SubSystem: '<S25>/Subsystem' incorporates:
       *  EnablePort: '<S32>/Enable'
       */
      /* DataStoreRead: '<S25>/Data Store Read' */
      if (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID6.enable) {
        /* MATLAB Function: '<S32>/MATLAB Function2' incorporates:
         *  Constant: '<S32>/Constant1'
         *  Constant: '<S32>/Constant2'
         *  Constant: '<S32>/Constant3'
         *  Constant: '<S32>/Constant7'
         */
        for (i_p = 0; i_p < 9; i_p++) {
          UNK_UNK1_ste[i_p] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.ste[i_p];
        }

        UNK_UNK2_ste[0] = 0.0F;
        UNK_UNK2_ste[1] = 0.0F;
        UNK_UNK2_ste[2] = 0.0F;
        memcpy(&FFF_Ft1x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft1x[0], 11U * sizeof
               (slBus2_Ft1x));
        memcpy(&FFF_Ft2x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft2x[0], 11U * sizeof
               (slBus3_Ft2x));
        memcpy(&FFF_Ft3x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft3x[0], 11U * sizeof
               (slBus4_Ft3x));
        memcpy(&FFF_Ft4x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft4x[0], 11U * sizeof
               (slBus5_Ft4x));
        memcpy(&V_Ft1x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft1x[0], 11U * sizeof
               (slBus2_Ft1x));
        memcpy(&V_Ft2x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft2x[0], 11U * sizeof
               (slBus3_Ft2x));
        memcpy(&V_Ft3x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft3x[0], 11U * sizeof
               (slBus4_Ft3x));
        memcpy(&V_Ft4x[0], &MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.pooled1.Ft4x[0], 11U * sizeof
               (slBus5_Ft4x));
        for (i = 0; i < 5; i++) {
          b_x[i] = 0.0F;
        }

        memset(&hess[0], 0, 100U * sizeof(real32_T));
        a = 2.0F * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias;
        b_a = 3.0F * MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.Bias * 2.0F;
        for (i = 0; i < 11; i++) {
          for (i_p = 0; i_p < 9; i_p++) {
            UNK_UNK1_ste[i_p] *= 0.0F;
          }

          UNK_UNK2_ste[0] *= 0.0F;
          UNK_UNK2_ste[1] *= 0.0F;
          UNK_UNK2_ste[2] *= 0.0F;
          j = 1;
          if ((i + 1 < 2) || (i + 1 > 7)) {
            j = 2;
          }

          for (l = 0; l < 2; l++) {
            if ((l + 1 == 2) && (i + 1 != 11) && (i + 1 != 1)) {
              if (j == 1) {
                for (i_p = 0; i_p < 3; i_p++) {
                  UNK_UNK1_ste_tmp = (i - 1) * 9 + 3 * i_p;
                  UNK_UNK1_ste[3 * i_p] =
                    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[UNK_UNK1_ste_tmp];
                  UNK_UNK1_ste[3 * i_p + 1] =
                    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[UNK_UNK1_ste_tmp +
                    1];
                  UNK_UNK1_ste[3 * i_p + 2] =
                    MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[UNK_UNK1_ste_tmp +
                    2];
                }
              }

              if (j == 2) {
                i_p = (i - 7) * 3;
                UNK_UNK2_ste[0] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p];
                UNK_UNK2_ste[1] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p
                  + 1];
                UNK_UNK2_ste[2] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p
                  + 2];
              }
            }

            for (i_p = 0; i_p < 9; i_p++) {
              FF_Ft1[l].X[i_p] = UNK_UNK1_ste[i_p];
            }

            UNK_UNK2_ste_p = UNK_UNK2_ste[0];
            UNK_UNK2_ste_e = UNK_UNK2_ste[1];
            UNK_UNK2_ste_i = UNK_UNK2_ste[2];
            for (i_p = 0; i_p < 3; i_p++) {
              Constant2_Value_m = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant2_Value_m[i_p];
              y[3 * i_p] = UNK_UNK2_ste_p * Constant2_Value_m;
              y[3 * i_p + 1] = UNK_UNK2_ste_e * Constant2_Value_m;
              y[3 * i_p + 2] = UNK_UNK2_ste_i * Constant2_Value_m;
              tmp_k[i_p] = -Constant2_Value_m;
            }

            UNK_UNK2_ste_e = tmp_k[0];
            UNK_UNK2_ste_i = tmp_k[1];
            Constant2_Value_m = tmp_k[2];
            for (i_p = 0; i_p < 3; i_p++) {
              UNK_UNK2_ste_p = UNK_UNK2_ste[i_p];
              FINV_Ft3_X[3 * i_p] = UNK_UNK2_ste_e * UNK_UNK2_ste_p;
              FINV_Ft3_X[3 * i_p + 1] = UNK_UNK2_ste_i * UNK_UNK2_ste_p;
              FINV_Ft3_X[3 * i_p + 2] = Constant2_Value_m * UNK_UNK2_ste_p;
            }

            mw_arm_sub_f32(&FINV_Ft3_X[0], &y[0], &tmp_e[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              FINV_Ft3_X[i_p] = a * UNK_UNK1_ste[i_p];
            }

            mw_arm_sub_f32(&tmp_e[0], &FINV_Ft3_X[0], &tmp_i[0], 9U);
            for (i_p = 0; i_p < 3; i_p++) {
              UNK_UNK2_ste_p = UNK_UNK1_ste[i_p + 3];
              UNK_UNK2_ste_e = UNK_UNK1_ste[i_p];
              UNK_UNK2_ste_i = UNK_UNK1_ste[i_p + 6];
              for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                FINV_Ft3_X[i_p + 3 * UNK_UNK1_ste_tmp] =
                  (MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[UNK_UNK1_ste_tmp + 3] *
                   UNK_UNK2_ste_p + UNK_UNK2_ste_e *
                   MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[UNK_UNK1_ste_tmp]) +
                  MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[UNK_UNK1_ste_tmp + 6] *
                  UNK_UNK2_ste_i;
              }
            }

            for (i_p = 0; i_p < 9; i_p++) {
              tmp_e[i_p] = FINV_Ft3_X[i_p];
            }

            mw_arm_sub_f32(&tmp_i[0], &tmp_e[0], &tmp_m[0], 9U);
            for (i_p = 0; i_p < 3; i_p++) {
              UNK_UNK2_ste_p = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[i_p + 3];
              UNK_UNK2_ste_e = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[i_p];
              UNK_UNK2_ste_i = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant1_Value[i_p + 6];
              for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                tmp_e[i_p + 3 * UNK_UNK1_ste_tmp] = (UNK_UNK1_ste[3 * UNK_UNK1_ste_tmp + 1] * UNK_UNK2_ste_p +
                  UNK_UNK1_ste[3 * UNK_UNK1_ste_tmp] * UNK_UNK2_ste_e) + UNK_UNK1_ste[3 * UNK_UNK1_ste_tmp + 2]
                  * UNK_UNK2_ste_i;
              }
            }

            for (i_p = 0; i_p < 9; i_p++) {
              tmp_i[i_p] = tmp_e[i_p];
            }

            mw_arm_sub_f32(&tmp_m[0], &tmp_i[0], &FF_Ft2[l].X[0], 9U);
            for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
              Constant2_Value_m =
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant2_Value_m[UNK_UNK1_ste_tmp];
              y[3 * UNK_UNK1_ste_tmp] = UNK_UNK2_ste[0] * Constant2_Value_m;
              tmp_i[3 * UNK_UNK1_ste_tmp] = 2857.14282F * UNK_UNK2_ste[UNK_UNK1_ste_tmp];
              i_p = 3 * UNK_UNK1_ste_tmp + 1;
              y[i_p] = UNK_UNK2_ste[1] * Constant2_Value_m;
              tmp_i[i_p] = 0.0F * UNK_UNK2_ste[UNK_UNK1_ste_tmp];
              i_p = 3 * UNK_UNK1_ste_tmp + 2;
              y[i_p] = UNK_UNK2_ste[2] * Constant2_Value_m;
              tmp_i[i_p] = 0.0F * UNK_UNK2_ste[UNK_UNK1_ste_tmp];
            }

            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = tmp_i[i_p];
            }

            mw_arm_add_f32(&tmp_m[0], &y[0], &tmp_g[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = b_a * UNK_UNK1_ste[i_p];
            }

            mw_arm_add_f32(&tmp_g[0], &tmp_m[0], &d_y[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = FINV_Ft3_X[i_p];
            }

            mw_arm_add_f32(&d_y[0], &tmp_m[0], &tmp_g[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = tmp_e[i_p];
            }

            mw_arm_add_f32(&tmp_g[0], &tmp_m[0], &FF_Ft3[l].X[0], 9U);
            UNK_UNK2_ste_p = UNK_UNK2_ste[0];
            UNK_UNK2_ste_e = UNK_UNK2_ste[1];
            UNK_UNK2_ste_i = UNK_UNK2_ste[2];
            for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
              Constant2_Value_m =
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant2_Value_m[UNK_UNK1_ste_tmp];
              y_tmp = UNK_UNK2_ste_p * Constant2_Value_m;
              y[3 * UNK_UNK1_ste_tmp] = y_tmp;
              b_y[3 * UNK_UNK1_ste_tmp] = y_tmp;
              c_y[3 * UNK_UNK1_ste_tmp] = y_tmp;
              d_y[3 * UNK_UNK1_ste_tmp] = y_tmp;
              y_tmp = UNK_UNK2_ste_e * Constant2_Value_m;
              i_p = 3 * UNK_UNK1_ste_tmp + 1;
              y[i_p] = y_tmp;
              b_y[i_p] = y_tmp;
              c_y[i_p] = y_tmp;
              d_y[i_p] = y_tmp;
              y_tmp = UNK_UNK2_ste_i * Constant2_Value_m;
              i_p = 3 * UNK_UNK1_ste_tmp + 2;
              y[i_p] = y_tmp;
              b_y[i_p] = y_tmp;
              c_y[i_p] = y_tmp;
              d_y[i_p] = y_tmp;
            }

            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = tmp_i[i_p];
            }

            mw_arm_add_f32(&d_y[0], &tmp_m[0], &tmp_g[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = tmp_i[i_p];
            }

            mw_arm_add_f32(&y[0], &tmp_m[0], &d_y[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = FINV_Ft3_X[i_p];
              y[i_p] = tmp_e[i_p];
            }

            mw_arm_add_f32(&tmp_m[0], &y[0], &tmp[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = FINV_Ft3_X[i_p];
              y[i_p] = tmp_e[i_p];
            }

            mw_arm_add_f32(&tmp_m[0], &y[0], &tmp_p[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_m[i_p] = tmp_e[i_p];
              y[i_p] = FINV_Ft3_X[i_p];
            }

            mw_arm_sub_f32(&tmp_m[0], &y[0], &tmp_j[0], 9U);
            for (i_p = 0; i_p < 3; i_p++) {
              tmp_m[3 * i_p] = tmp_e[i_p];
              tmp_m[3 * i_p + 1] = tmp_e[i_p + 3];
              tmp_m[3 * i_p + 2] = tmp_e[i_p + 6];
            }

            for (i_p = 0; i_p < 3; i_p++) {
              tmp_e[3 * i_p] = FINV_Ft3_X[i_p];
              tmp_e[3 * i_p + 1] = FINV_Ft3_X[i_p + 3];
              tmp_e[3 * i_p + 2] = FINV_Ft3_X[i_p + 6];
            }

            mw_arm_sub_f32(&tmp_m[0], &tmp_e[0], &FINV_Ft3_X[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              tmp_e[i_p] = tmp_i[i_p];
            }

            mw_arm_sub_f32(&tmp_e[0], &b_y[0], &tmp_m[0], 9U);
            for (i_p = 0; i_p < 3; i_p++) {
              tmp_e[3 * i_p] = tmp_i[i_p];
              tmp_e[3 * i_p + 1] = tmp_i[i_p + 3];
              tmp_e[3 * i_p + 2] = tmp_i[i_p + 6];
            }

            for (i_p = 0; i_p < 3; i_p++) {
              tmp_i[3 * i_p] = c_y[i_p];
              tmp_i[3 * i_p + 1] = c_y[i_p + 3];
              tmp_i[3 * i_p + 2] = c_y[i_p + 6];
            }

            mw_arm_sub_f32(&tmp_e[0], &tmp_i[0], &y[0], 9U);
            for (i_p = 0; i_p < 3; i_p++) {
              FINV_Ft4_X[6 * i_p] = -tmp_p[3 * i_p];
              UNK_UNK1_ste_tmp = (i_p + 3) * 6;
              FINV_Ft4_X[UNK_UNK1_ste_tmp] = -tmp_j[3 * i_p];
              FINV_Ft4_X_tmp = 6 * i_p + 3;
              FINV_Ft4_X[FINV_Ft4_X_tmp] = -FINV_Ft3_X[3 * i_p];
              FINV_Ft4_X[UNK_UNK1_ste_tmp + 3] = -tmp[3 * i_p];
              tmp_f[6 * i_p] = d_y[3 * i_p];
              tmp_f[UNK_UNK1_ste_tmp] = tmp_m[3 * i_p];
              tmp_f[FINV_Ft4_X_tmp] = y[3 * i_p];
              tmp_f[UNK_UNK1_ste_tmp + 3] = tmp_g[3 * i_p];
              FINV_Ft4_X_tmp = 3 * i_p + 1;
              FINV_Ft4_X_tmp_p = 6 * i_p + 1;
              FINV_Ft4_X[FINV_Ft4_X_tmp_p] = -tmp_p[FINV_Ft4_X_tmp];
              FINV_Ft4_X[UNK_UNK1_ste_tmp + 1] = -tmp_j[FINV_Ft4_X_tmp];
              FINV_Ft4_X_tmp_e = 6 * i_p + 4;
              FINV_Ft4_X[FINV_Ft4_X_tmp_e] = -FINV_Ft3_X[FINV_Ft4_X_tmp];
              FINV_Ft4_X[UNK_UNK1_ste_tmp + 4] = -tmp[FINV_Ft4_X_tmp];
              tmp_f[FINV_Ft4_X_tmp_p] = d_y[FINV_Ft4_X_tmp];
              tmp_f[UNK_UNK1_ste_tmp + 1] = tmp_m[FINV_Ft4_X_tmp];
              tmp_f[FINV_Ft4_X_tmp_e] = y[FINV_Ft4_X_tmp];
              tmp_f[UNK_UNK1_ste_tmp + 4] = tmp_g[FINV_Ft4_X_tmp];
              FINV_Ft4_X_tmp = 3 * i_p + 2;
              FINV_Ft4_X_tmp_p = 6 * i_p + 2;
              FINV_Ft4_X[FINV_Ft4_X_tmp_p] = -tmp_p[FINV_Ft4_X_tmp];
              FINV_Ft4_X[UNK_UNK1_ste_tmp + 2] = -tmp_j[FINV_Ft4_X_tmp];
              FINV_Ft4_X_tmp_e = 6 * i_p + 5;
              FINV_Ft4_X[FINV_Ft4_X_tmp_e] = -FINV_Ft3_X[FINV_Ft4_X_tmp];
              FINV_Ft4_X[UNK_UNK1_ste_tmp + 5] = -tmp[FINV_Ft4_X_tmp];
              tmp_f[FINV_Ft4_X_tmp_p] = d_y[FINV_Ft4_X_tmp];
              tmp_f[UNK_UNK1_ste_tmp + 2] = tmp_m[FINV_Ft4_X_tmp];
              tmp_f[FINV_Ft4_X_tmp_e] = y[FINV_Ft4_X_tmp];
              tmp_f[UNK_UNK1_ste_tmp + 5] = tmp_g[FINV_Ft4_X_tmp];
            }

            mw_arm_sub_f32(&FINV_Ft4_X[0], &tmp_f[0], &FF_Ft4[l].X[0], 36U);
          }

          switch (i + 1) {
           case 11:
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft1x[10].X[i_p] = FF_Ft1[0].X[i_p];
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig(FF_Ft1[0].X, c);
            K[0] = c[0].re;
            K[1] = c[1].re;
            K[2] = c[2].re;
            b_x[0] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_minimum(K);
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft2x[10].X[i_p] = FF_Ft2[0].X[i_p];
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig(FF_Ft2[0].X, c);
            K[0] = c[0].re;
            K[1] = c[1].re;
            K[2] = c[2].re;
            b_x[1] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_minimum(K);
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft3x[10].X[i_p] = FF_Ft3[0].X[i_p];
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig(FF_Ft3[0].X, c);
            K[0] = c[0].re;
            K[1] = c[1].re;
            K[2] = c[2].re;
            b_x[2] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_minimum(K);
            memcpy(&FFF_Ft4x[10].X[0], &FF_Ft4[0].X[0], 36U * sizeof(real32_T));
            MCU_regionalPolePlacementLMI_SAME54_MCLV2_eig_f(FF_Ft4[0].X, d);
            for (i_p = 0; i_p < 6; i_p++) {
              d_x[i_p] = d[i_p].re;
            }

            if (!rtIsNaNF(d_x[0])) {
              i_p = 1;
            } else {
              i_p = 0;
              j = 2;
              exitg1 = false;
              while ((!exitg1) && (j <= 6)) {
                if (!rtIsNaNF(d_x[j - 1])) {
                  i_p = j;
                  exitg1 = true;
                } else {
                  j++;
                }
              }
            }

            if (i_p == 0) {
              b_x[3] = d_x[0];
            } else {
              UNK_UNK2_ste_p = d_x[i_p - 1];
              for (j = i_p + 1; j < 7; j++) {
                UNK_UNK2_ste_e = d_x[j - 1];
                if (UNK_UNK2_ste_p > UNK_UNK2_ste_e) {
                  UNK_UNK2_ste_p = UNK_UNK2_ste_e;
                }
              }

              b_x[3] = UNK_UNK2_ste_p;
            }
            break;

           case 1:
            for (i_p = 0; i_p < 9; i_p++) {
              b_I[i_p] = 0;
            }

            b_I[0] = 1;
            b_I[4] = 1;
            b_I[8] = 1;
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft1x[0].X[i_p] = b_I[i_p];
              b_I[i_p] = 0;
            }

            b_I[0] = 1;
            b_I[4] = 1;
            b_I[8] = 1;
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft2x[0].X[i_p] = b_I[i_p];
              b_I[i_p] = 0;
            }

            b_I[0] = 1;
            b_I[4] = 1;
            b_I[8] = 1;
            for (i_p = 0; i_p < 9; i_p++) {
              FFF_Ft3x[0].X[i_p] = b_I[i_p];
            }

            for (i_p = 0; i_p < 36; i_p++) {
              c_I[i_p] = 0;
            }

            for (i_p = 0; i_p < 6; i_p++) {
              c_I[i_p + 6 * i_p] = 1;
            }

            for (i_p = 0; i_p < 36; i_p++) {
              FFF_Ft4x[0].X[i_p] = c_I[i_p];
            }
            break;

           default:
            mw_arm_sub_f32(&FF_Ft1[1].X[0], &FF_Ft1[0].X[0], &FFF_Ft1x[i].X[0], 9U);
            mw_arm_sub_f32(&FF_Ft2[1].X[0], &FF_Ft2[0].X[0], &FFF_Ft2x[i].X[0], 9U);
            mw_arm_sub_f32(&FF_Ft3[1].X[0], &FF_Ft3[0].X[0], &FFF_Ft3x[i].X[0], 9U);
            mw_arm_sub_f32(&FF_Ft4[1].X[0], &FF_Ft4[0].X[0], &FFF_Ft4x[i].X[0], 36U);
            break;
          }
        }

        if (!rtIsNaNF(b_x[0])) {
          i_p = 1;
        } else {
          i_p = 0;
          i = 2;
          exitg1 = false;
          while ((!exitg1) && (i <= 5)) {
            if (!rtIsNaNF(b_x[i - 1])) {
              i_p = i;
              exitg1 = true;
            } else {
              i++;
            }
          }
        }

        if (i_p == 0) {
          a = b_x[0];
        } else {
          a = b_x[i_p - 1];
          for (i = i_p + 1; i < 6; i++) {
            b_a = b_x[i - 1];
            if (a > b_a) {
              a = b_a;
            }
          }
        }

        if (a > 0.0F) {
          a = 0.0F;
        } else if (rtIsNaNF(a)) {
          a = 0.0F;
        }

        x[0] = -a + 1.0F;
        for (i = 0; i < 9; i++) {
          x[i + 1] = 0.0F;
        }

        t = 1.0;
        do {
          exitg2 = 0;
          for (i = 0; i < 10; i++) {
            x00[i] = x[i];
          }

          do {
            exitg3 = 0;
            for (i = 0; i < 10; i++) {
              grad[i] = 0.0F * x[i];
            }

            for (i_p = 0; i_p < 9; i_p++) {
              FF_Ft1[0].X[i_p] = FFF_Ft1x[10].X[i_p];
            }

            for (i = 0; i < 10; i++) {
              a = x[i];
              for (i_p = 0; i_p < 9; i_p++) {
                FINV_Ft3_X[i_p] = a * FFF_Ft1x[i].X[i_p];
              }

              mw_arm_add_f32(&FF_Ft1[0].X[0], &FINV_Ft3_X[0], &tmp_e[0], 9U);
              for (i_p = 0; i_p < 9; i_p++) {
                FF_Ft1[0].X[i_p] = tmp_e[i_p];
              }
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(FF_Ft1[0].X, b_y);
            for (i_p = 0; i_p < 9; i_p++) {
              FF_Ft2[0].X[i_p] = FFF_Ft2x[10].X[i_p];
            }

            for (i = 0; i < 10; i++) {
              a = x[i];
              for (i_p = 0; i_p < 9; i_p++) {
                FINV_Ft3_X[i_p] = a * FFF_Ft2x[i].X[i_p];
              }

              mw_arm_add_f32(&FF_Ft2[0].X[0], &FINV_Ft3_X[0], &tmp_e[0], 9U);
              for (i_p = 0; i_p < 9; i_p++) {
                FF_Ft2[0].X[i_p] = tmp_e[i_p];
              }
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(FF_Ft2[0].X, c_y);
            for (i_p = 0; i_p < 9; i_p++) {
              FF_Ft3[0].X[i_p] = FFF_Ft3x[10].X[i_p];
            }

            for (i = 0; i < 10; i++) {
              a = x[i];
              for (i_p = 0; i_p < 9; i_p++) {
                FINV_Ft3_X[i_p] = a * FFF_Ft3x[i].X[i_p];
              }

              mw_arm_add_f32(&FF_Ft3[0].X[0], &FINV_Ft3_X[0], &tmp_e[0], 9U);
              for (i_p = 0; i_p < 9; i_p++) {
                FF_Ft3[0].X[i_p] = tmp_e[i_p];
              }
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(FF_Ft3[0].X, FINV_Ft3_X);
            memcpy(&FF_Ft4[0].X[0], &FFF_Ft4x[10].X[0], 36U * sizeof(real32_T));
            for (i = 0; i < 10; i++) {
              a = x[i];
              for (i_p = 0; i_p < 36; i_p++) {
                FINV_Ft4_X[i_p] = a * FFF_Ft4x[i].X[i_p];
              }

              mw_arm_add_f32(&FF_Ft4[0].X[0], &FINV_Ft4_X[0], &tmp_f[0], 36U);
              memcpy(&FF_Ft4[0].X[0], &tmp_f[0], 36U * sizeof(real32_T));
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower_j(FF_Ft4[0].X, FINV_Ft4_X);
            for (j = 0; j < 10; j++) {
              for (i_p = 0; i_p < 3; i_p++) {
                a = b_y[i_p + 3];
                b_a = b_y[i_p];
                UNK_UNK2_ste_p = b_y[i_p + 6];
                for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                  V_Ft1x[j].X[i_p + 3 * UNK_UNK1_ste_tmp] = (FFF_Ft1x[j].X[3 * UNK_UNK1_ste_tmp + 1] * a +
                    FFF_Ft1x[j].X[3 * UNK_UNK1_ste_tmp] * b_a) + FFF_Ft1x[j].X[3 * UNK_UNK1_ste_tmp + 2] *
                    UNK_UNK2_ste_p;
                }
              }

              a = 0.0F;
              for (i = 0; i < 3; i++) {
                a += V_Ft1x[j].X[3 * i + i];
                b_a = c_y[i + 3];
                UNK_UNK2_ste_p = c_y[i];
                UNK_UNK2_ste_e = c_y[i + 6];
                for (i_p = 0; i_p < 3; i_p++) {
                  V_Ft2x[j].X[i + 3 * i_p] = (FFF_Ft2x[j].X[3 * i_p + 1] * b_a + FFF_Ft2x[j].X[3 * i_p] *
                    UNK_UNK2_ste_p) + FFF_Ft2x[j].X[3 * i_p + 2] * UNK_UNK2_ste_e;
                }
              }

              b_a = 0.0F;
              for (i = 0; i < 3; i++) {
                b_a += V_Ft2x[j].X[3 * i + i];
                UNK_UNK2_ste_p = FINV_Ft3_X[i + 3];
                UNK_UNK2_ste_e = FINV_Ft3_X[i];
                UNK_UNK2_ste_i = FINV_Ft3_X[i + 6];
                for (i_p = 0; i_p < 3; i_p++) {
                  V_Ft3x[j].X[i + 3 * i_p] = (FFF_Ft3x[j].X[3 * i_p + 1] * UNK_UNK2_ste_p + FFF_Ft3x[j].X[3 *
                    i_p] * UNK_UNK2_ste_e) + FFF_Ft3x[j].X[3 * i_p + 2] * UNK_UNK2_ste_i;
                }
              }

              for (i_p = 0; i_p < 6; i_p++) {
                for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 6; UNK_UNK1_ste_tmp++) {
                  UNK_UNK2_ste_p = 0.0F;
                  for (i = 0; i < 6; i++) {
                    UNK_UNK2_ste_p += FINV_Ft4_X[6 * i + i_p] * FFF_Ft4x[j].X[6 * UNK_UNK1_ste_tmp + i];
                  }

                  V_Ft4x[j].X[i_p + 6 * UNK_UNK1_ste_tmp] = UNK_UNK2_ste_p;
                }
              }

              UNK_UNK2_ste_p = 0.0F;
              for (i_p = 0; i_p < 6; i_p++) {
                UNK_UNK2_ste_p += V_Ft4x[j].X[6 * i_p + i_p];
              }

              grad[j] = (((grad[j] - a) - b_a) - ((V_Ft3x[j].X[0] + V_Ft3x[j].X[4]) + V_Ft3x[j].X[8])) -
                UNK_UNK2_ste_p;
            }

            grad[0] += (real32_T)t;
            for (i_p = 0; i_p < 100; i_p++) {
              hess[i_p] *= 0.0F;
            }

            for (j = 0; j < 10; j++) {
              l = 9 - j;
              for (FINV_Ft4_X_tmp = 0; FINV_Ft4_X_tmp <= l; FINV_Ft4_X_tmp++) {
                FINV_Ft4_X_tmp_p = j + FINV_Ft4_X_tmp;
                for (i_p = 0; i_p < 3; i_p++) {
                  for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                    y[i_p + 3 * UNK_UNK1_ste_tmp] = (V_Ft1x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 1] *
                      V_Ft1x[j].X[i_p + 3] + V_Ft1x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp] * V_Ft1x[j]
                      .X[i_p]) + V_Ft1x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 2] * V_Ft1x[j].X[i_p + 6];
                  }
                }

                FINV_Ft4_X_tmp_e = 10 * FINV_Ft4_X_tmp_p + j;
                hess[FINV_Ft4_X_tmp_e] += (y[0] + y[4]) + y[8];
                for (i_p = 0; i_p < 3; i_p++) {
                  for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                    y[i_p + 3 * UNK_UNK1_ste_tmp] = (V_Ft2x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 1] *
                      V_Ft2x[j].X[i_p + 3] + V_Ft2x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp] * V_Ft2x[j]
                      .X[i_p]) + V_Ft2x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 2] * V_Ft2x[j].X[i_p + 6];
                  }
                }

                hess[FINV_Ft4_X_tmp_e] += (y[0] + y[4]) + y[8];
                for (i_p = 0; i_p < 3; i_p++) {
                  for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 3; UNK_UNK1_ste_tmp++) {
                    y[i_p + 3 * UNK_UNK1_ste_tmp] = (V_Ft3x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 1] *
                      V_Ft3x[j].X[i_p + 3] + V_Ft3x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp] * V_Ft3x[j]
                      .X[i_p]) + V_Ft3x[FINV_Ft4_X_tmp_p].X[3 * UNK_UNK1_ste_tmp + 2] * V_Ft3x[j].X[i_p + 6];
                  }
                }

                hess[FINV_Ft4_X_tmp_e] += (y[0] + y[4]) + y[8];
                for (i_p = 0; i_p < 6; i_p++) {
                  for (UNK_UNK1_ste_tmp = 0; UNK_UNK1_ste_tmp < 6; UNK_UNK1_ste_tmp++) {
                    a = 0.0F;
                    for (i = 0; i < 6; i++) {
                      a += V_Ft4x[j].X[6 * i + i_p] * V_Ft4x[FINV_Ft4_X_tmp_p].X[6 * UNK_UNK1_ste_tmp + i];
                    }

                    FINV_Ft4_X[i_p + 6 * UNK_UNK1_ste_tmp] = a;
                  }
                }

                a = 0.0F;
                for (i_p = 0; i_p < 6; i_p++) {
                  a += FINV_Ft4_X[6 * i_p + i_p];
                }

                hess[FINV_Ft4_X_tmp_e] += a;
                if (j != FINV_Ft4_X_tmp_p) {
                  hess[FINV_Ft4_X_tmp_p + 10 * j] = hess[FINV_Ft4_X_tmp_e];
                }
              }
            }

            MCU_regionalPolePlacementLMI_SAME54_MCLV2_mldivide_k(hess, grad);
            mw_arm_sub_f32(&x[0], &grad[0], &tmp_c[0], 10U);
            for (i = 0; i < 10; i++) {
              x[i] = tmp_c[i];
            }

            mw_arm_sub_f32(&x[0], &x00[0], &grad[0], 10U);
            if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_norm(grad) <= 0.001F) || (x[0] <= -0.001F)) {
              exitg3 = 1;
            } else {
              for (i = 0; i < 10; i++) {
                x00[i] = x[i];
              }
            }
          } while (exitg3 == 0);

          mw_arm_sub_f32(&x[0], &x00[0], &grad[0], 10U);
          if ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_norm(grad) <= 0.001F) || (x[0] <= -0.001F)) {
            exitg2 = 1;
          } else {
            t *= 1.5;
          }
        } while (exitg2 == 0);

        for (i_p = 0; i_p < 9; i_p++) {
          UNK_UNK1_ste[i_p] *= 0.0F;
        }

        UNK_UNK2_ste[0] *= 0.0F;
        UNK_UNK2_ste[1] *= 0.0F;
        UNK_UNK2_ste[2] *= 0.0F;
        for (i = 0; i < 9; i++) {
          if (i + 2 <= 7) {
            a = x[i + 1];
            for (i_p = 0; i_p < 3; i_p++) {
              j = i * 9 + 3 * i_p;
              FINV_Ft3_X[3 * i_p] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[j]
                * a;
              FINV_Ft3_X[3 * i_p + 1] =
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[j + 1] * a;
              FINV_Ft3_X[3 * i_p + 2] =
                MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK1.X[j + 2] * a;
            }

            mw_arm_add_f32(&UNK_UNK1_ste[0], &FINV_Ft3_X[0], &tmp_e[0], 9U);
            for (i_p = 0; i_p < 9; i_p++) {
              UNK_UNK1_ste[i_p] = tmp_e[i_p];
            }
          } else if (i + 2 >= 8) {
            a = x[i + 1];
            i_p = (i - 6) * 3;
            K[0] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p] * a;
            K[1] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p + 1] * a;
            K[2] = MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP.Constant3_Value.UNK2.X[i_p + 2] * a;
            mw_arm_add_f32(&UNK_UNK2_ste[0], &K[0], &tmp_k[0], 3U);
            UNK_UNK2_ste[0] = tmp_k[0];
            UNK_UNK2_ste[1] = tmp_k[1];
            UNK_UNK2_ste[2] = tmp_k[2];
          }
        }

        MCU_regionalPolePlacementLMI_SAME54_MCLV2_mpower(UNK_UNK1_ste, tmp_e);
        UNK_UNK2_ste_p = UNK_UNK2_ste[1];
        UNK_UNK2_ste_e = UNK_UNK2_ste[0];
        UNK_UNK2_ste_i = UNK_UNK2_ste[2];
        for (i_p = 0; i_p < 3; i_p++) {
          K[i_p] = (tmp_e[3 * i_p + 1] * UNK_UNK2_ste_p + tmp_e[3 * i_p] * UNK_UNK2_ste_e) + tmp_e[3 * i_p + 2]
            * UNK_UNK2_ste_i;
        }

        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K1 = K[0];
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K2 = K[1];
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K3 = K[2];

        /* End of MATLAB Function: '<S32>/MATLAB Function2' */
      }

      /* End of DataStoreRead: '<S25>/Data Store Read' */
      /* End of Outputs for SubSystem: '<S25>/Subsystem' */

      /* Logic: '<S25>/AND' incorporates:
       *  Logic: '<S25>/Not'
       *  RelationalOperator: '<S31>/FixPt Relational Operator'
       *  UnitDelay: '<S31>/Delay Input1'
       *
       * Block description for '<S31>/Delay Input1':
       *
       *  Store in Global RAM
       */
      rtb_Compare = ((MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K3 !=
                      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DelayInput1_DSTATE) && (!rtb_Compare));

      /* Outputs for Triggered SubSystem: '<S25>/Subsystem2' incorporates:
       *  TriggerPort: '<S34>/Trigger'
       */
      /* DataStoreWrite: '<S34>/Data Store Write' */
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID6.enable = (((!rtb_Compare) ||
        (MCU_regionalPolePlacementLMI_SAME54_MCLV2_PrevZCX.Subsystem2_Trig_ZCE == POS_ZCSIG)) &&
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.bitsForTID6.enable);
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_PrevZCX.Subsystem2_Trig_ZCE = rtb_Compare;

      /* End of Outputs for SubSystem: '<S25>/Subsystem2' */

      /* Update for UnitDelay: '<S31>/Delay Input1'
       *
       * Block description for '<S31>/Delay Input1':
       *
       *  Store in Global RAM
       */
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.DelayInput1_DSTATE =
        MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K3;
    }

    /* End of Outputs for S-Function (MCHP_IdleTask): '<S5>/Idle Task' */

    /* RateTransition: '<S5>/RT' */
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer
      [(MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken == 0) * 3] =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K1;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer[1 +
      (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken == 0) * 3] =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K2;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_Buffer[2 +
      (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken == 0) * 3] =
      MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.K3;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_ActiveBufIdx = (int8_T)
      (MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW.RT_semaphoreTaken == 0);
  }
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
