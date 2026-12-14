/**********************************************************************/
/*   ____  ____                                                       */
/*  /   /\/   /                                                       */
/* /___/  \  /                                                        */
/* \   \   \/                                                       */
/*  \   \        Copyright (c) 2003-2009 Xilinx, Inc.                */
/*  /   /          All Right Reserved.                                 */
/* /---/   /\                                                         */
/* \   \  /  \                                                      */
/*  \___\/\___\                                                    */
/***********************************************************************/

/* This file is designed for use with ISim build 0xfbc00daa */

#define XSI_HIDE_SYMBOL_SPEC true
#include "xsi.h"
#include <memory.h>
#ifdef __GNUC__
#include <stdlib.h>
#else
#include <malloc.h>
#define alloca _alloca
#endif
static const char *ng0 = "/home/ise/Workspace_ISE/NPU1/NPU_tb.v";
static unsigned int ng1[] = {1U, 0U};
static int ng2[] = {1200, 0};
static unsigned int ng3[] = {0U, 0U};
static const char *ng4 = "NPU_tb.vcd";
static int ng5[] = {0, 0};
static int ng6[] = {10, 0};
static unsigned int ng7[] = {35U, 0U};
static unsigned int ng8[] = {6U, 0U};
static const char *ng9 = "FAIL: 3 * 2 should accumulate to 6";
static unsigned int ng10[] = {62U, 0U};
static const char *ng11 = "FAIL: Adding -2 * 3 should return the accumulator to zero";
static unsigned int ng12[] = {56U, 0U};
static unsigned int ng13[] = {24U, 0U};
static const char *ng14 = "FAIL: ReLU should display zero for a negative accumulator";
static const char *ng15 = "FAIL: Reset should clear the accumulator";
static unsigned int ng16[] = {136U, 0U};
static unsigned int ng17[] = {64U, 0U};
static unsigned int ng18[] = {100U, 0U};
static const char *ng19 = "FAIL: -8 * -8 should accumulate to 64";
static int ng20[] = {32, 0};
static unsigned int ng21[] = {2047U, 0U};
static unsigned int ng22[] = {8263U, 0U};
static const char *ng23 = "FAIL: Positive accumulation should saturate at 2047";
static unsigned int ng24[] = {120U, 0U};
static int ng25[] = {37, 0};
static unsigned int ng26[] = {2048U, 0U};
static const char *ng27 = "FAIL: Negative accumulation should saturate at -2048";
static const char *ng28 = "NPU simulation PASS";



static int sp_press_start(char *t1, char *t2)
{
    int t0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    unsigned int t7;
    unsigned int t8;
    unsigned int t9;
    int t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;

LAB0:    t0 = 1;
    t3 = (t2 + 48U);
    t4 = *((char **)t3);
    if (t4 == 0)
        goto LAB2;

LAB3:    goto *t4;

LAB2:    t4 = (t1 + 848);
    xsi_vlog_subprogram_setdisablestate(t4, &&LAB4);
    xsi_set_current_line(25, ng0);

LAB5:    xsi_set_current_line(26, ng0);
    t5 = ((char*)((ng1)));
    t6 = (t1 + 2792);
    xsi_vlogvar_assign_value(t6, t5, 0, 0, 1);
    xsi_set_current_line(27, ng0);
    t4 = ((char*)((ng2)));
    t5 = (t4 + 4);
    t7 = *((unsigned int *)t5);
    t8 = (~(t7));
    t9 = *((unsigned int *)t4);
    t10 = (t9 & t8);
    t6 = (t1 + 6488);
    *((int *)t6) = t10;

LAB6:    t11 = (t1 + 6488);
    if (*((int *)t11) > 0)
        goto LAB7;

LAB8:    xsi_set_current_line(28, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 2792);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 1);
    xsi_set_current_line(29, ng0);
    t4 = ((char*)((ng2)));
    t5 = (t4 + 4);
    t7 = *((unsigned int *)t5);
    t8 = (~(t7));
    t9 = *((unsigned int *)t4);
    t10 = (t9 & t8);
    t6 = (t1 + 6492);
    *((int *)t6) = t10;

LAB10:    t11 = (t1 + 6492);
    if (*((int *)t11) > 0)
        goto LAB11;

LAB12:
LAB4:    xsi_vlog_dispose_subprogram_invocation(t2);
    t4 = (t2 + 48U);
    *((char **)t4) = &&LAB2;
    t0 = 0;

LAB1:    return t0;
LAB7:    xsi_set_current_line(27, ng0);
    t12 = (t2 + 88U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB9;
    goto LAB1;

LAB9:    t4 = (t1 + 6488);
    t10 = *((int *)t4);
    *((int *)t4) = (t10 - 1);
    goto LAB6;

LAB11:    xsi_set_current_line(29, ng0);
    t12 = (t2 + 88U);
    t13 = *((char **)t12);
    t14 = (t13 + 16U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB13;
    goto LAB1;

LAB13:    t4 = (t1 + 6492);
    t10 = *((int *)t4);
    *((int *)t4) = (t10 - 1);
    goto LAB10;

}

static int sp_press_reset(char *t1, char *t2)
{
    int t0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    unsigned int t7;
    unsigned int t8;
    unsigned int t9;
    int t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;

LAB0:    t0 = 1;
    t3 = (t2 + 48U);
    t4 = *((char **)t3);
    if (t4 == 0)
        goto LAB2;

LAB3:    goto *t4;

LAB2:    t4 = (t1 + 1280);
    xsi_vlog_subprogram_setdisablestate(t4, &&LAB4);
    xsi_set_current_line(34, ng0);

LAB5:    xsi_set_current_line(35, ng0);
    t5 = ((char*)((ng1)));
    t6 = (t1 + 2952);
    xsi_vlogvar_assign_value(t6, t5, 0, 0, 1);
    xsi_set_current_line(36, ng0);
    t4 = ((char*)((ng2)));
    t5 = (t4 + 4);
    t7 = *((unsigned int *)t5);
    t8 = (~(t7));
    t9 = *((unsigned int *)t4);
    t10 = (t9 & t8);
    t6 = (t1 + 6496);
    *((int *)t6) = t10;

LAB6:    t11 = (t1 + 6496);
    if (*((int *)t11) > 0)
        goto LAB7;

LAB8:    xsi_set_current_line(37, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 2952);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 1);
    xsi_set_current_line(38, ng0);
    t4 = ((char*)((ng2)));
    t5 = (t4 + 4);
    t7 = *((unsigned int *)t5);
    t8 = (~(t7));
    t9 = *((unsigned int *)t4);
    t10 = (t9 & t8);
    t6 = (t1 + 6500);
    *((int *)t6) = t10;

LAB10:    t11 = (t1 + 6500);
    if (*((int *)t11) > 0)
        goto LAB11;

LAB12:
LAB4:    xsi_vlog_dispose_subprogram_invocation(t2);
    t4 = (t2 + 48U);
    *((char **)t4) = &&LAB2;
    t0 = 0;

LAB1:    return t0;
LAB7:    xsi_set_current_line(36, ng0);
    t12 = (t2 + 88U);
    t13 = *((char **)t12);
    t14 = (t13 + 0U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB9;
    goto LAB1;

LAB9:    t4 = (t1 + 6496);
    t10 = *((int *)t4);
    *((int *)t4) = (t10 - 1);
    goto LAB6;

LAB11:    xsi_set_current_line(38, ng0);
    t12 = (t2 + 88U);
    t13 = *((char **)t12);
    t14 = (t13 + 16U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB13;
    goto LAB1;

LAB13:    t4 = (t1 + 6500);
    t10 = *((int *)t4);
    *((int *)t4) = (t10 - 1);
    goto LAB10;

}

static void Always_22_0(char *t0)
{
    char t3[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    char *t14;
    char *t15;
    unsigned int t16;
    unsigned int t17;
    unsigned int t18;
    unsigned int t19;
    unsigned int t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    char *t24;

LAB0:    t1 = (t0 + 4024U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(22, ng0);
    t2 = (t0 + 3832);
    xsi_process_wait(t2, 5000LL);
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(22, ng0);
    t4 = (t0 + 2632);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    memset(t3, 0, 8);
    t7 = (t6 + 4);
    t8 = *((unsigned int *)t7);
    t9 = (~(t8));
    t10 = *((unsigned int *)t6);
    t11 = (t10 & t9);
    t12 = (t11 & 1U);
    if (t12 != 0)
        goto LAB8;

LAB6:    if (*((unsigned int *)t7) == 0)
        goto LAB5;

LAB7:    t13 = (t3 + 4);
    *((unsigned int *)t3) = 1;
    *((unsigned int *)t13) = 1;

LAB8:    t14 = (t3 + 4);
    t15 = (t6 + 4);
    t16 = *((unsigned int *)t6);
    t17 = (~(t16));
    *((unsigned int *)t3) = t17;
    *((unsigned int *)t14) = 0;
    if (*((unsigned int *)t15) != 0)
        goto LAB10;

LAB9:    t22 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t22 & 1U);
    t23 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t23 & 1U);
    t24 = (t0 + 2632);
    xsi_vlogvar_assign_value(t24, t3, 0, 0, 1);
    goto LAB2;

LAB5:    *((unsigned int *)t3) = 1;
    goto LAB8;

LAB10:    t18 = *((unsigned int *)t3);
    t19 = *((unsigned int *)t15);
    *((unsigned int *)t3) = (t18 | t19);
    t20 = *((unsigned int *)t14);
    t21 = *((unsigned int *)t15);
    *((unsigned int *)t14) = (t20 | t21);
    goto LAB9;

}

static void Initial_42_1(char *t0)
{
    char t21[8];
    char t22[8];
    char t29[8];
    char t30[8];
    char t37[8];
    char t70[8];
    char *t1;
    char *t2;
    char *t3;
    unsigned int t4;
    unsigned int t5;
    unsigned int t6;
    int t7;
    char *t8;
    char *t9;
    char *t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;
    char *t15;
    char *t16;
    char *t17;
    char *t18;
    char *t19;
    char *t20;
    unsigned int t23;
    unsigned int t24;
    unsigned int t25;
    unsigned int t26;
    unsigned int t27;
    unsigned int t28;
    unsigned int t31;
    unsigned int t32;
    unsigned int t33;
    unsigned int t34;
    unsigned int t35;
    char *t36;
    unsigned int t38;
    unsigned int t39;
    unsigned int t40;
    char *t41;
    char *t42;
    char *t43;
    unsigned int t44;
    unsigned int t45;
    unsigned int t46;
    unsigned int t47;
    unsigned int t48;
    unsigned int t49;
    unsigned int t50;
    char *t51;
    char *t52;
    unsigned int t53;
    unsigned int t54;
    unsigned int t55;
    unsigned int t56;
    unsigned int t57;
    unsigned int t58;
    int t59;
    unsigned int t60;
    unsigned int t61;
    unsigned int t62;
    unsigned int t63;
    char *t64;
    unsigned int t65;
    unsigned int t66;
    unsigned int t67;
    unsigned int t68;
    unsigned int t69;

LAB0:    t1 = (t0 + 4272U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(42, ng0);

LAB4:    xsi_set_current_line(43, ng0);
    xsi_vcd_dumpfile(ng4);
    xsi_set_current_line(44, ng0);
    t2 = ((char*)((ng5)));
    xsi_vcd_dumpvars_args(*((unsigned int *)t2), t0, (char)109, t0, (char)101);
    xsi_set_current_line(46, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 2632);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(47, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 2792);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(48, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 2952);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 1);
    xsi_set_current_line(49, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(50, ng0);
    t2 = ((char*)((ng6)));
    t3 = (t2 + 4);
    t4 = *((unsigned int *)t3);
    t5 = (~(t4));
    t6 = *((unsigned int *)t2);
    t7 = (t6 & t5);
    t8 = (t0 + 6504);
    *((int *)t8) = t7;

LAB5:    t9 = (t0 + 6504);
    if (*((int *)t9) > 0)
        goto LAB6;

LAB7:    xsi_set_current_line(52, ng0);
    t2 = ((char*)((ng7)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(53, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 848);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB11:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB13:    if (t7 != 0)
        goto LAB14;

LAB9:    t10 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t10);

LAB10:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 848);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(54, ng0);
    t2 = (t0 + 6528);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng8)));
    memset(t21, 0, 8);
    xsi_vlog_signed_case_noteq(t21, 12, t9, 12, t10, 12);
    memset(t22, 0, 8);
    t11 = (t21 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t21);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB15;

LAB16:    if (*((unsigned int *)t11) != 0)
        goto LAB17;

LAB18:    t13 = (t22 + 4);
    t25 = *((unsigned int *)t22);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB19;

LAB20:    memcpy(t37, t22, 8);

LAB21:    t64 = (t37 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t37);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB32;

LAB33:
LAB34:    xsi_set_current_line(59, ng0);
    t2 = ((char*)((ng10)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(60, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 848);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB38:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB40:    if (t7 != 0)
        goto LAB41;

LAB36:    t10 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t10);

LAB37:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 848);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(61, ng0);
    t2 = (t0 + 6576);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng3)));
    memset(t21, 0, 8);
    xsi_vlog_signed_case_noteq(t21, 12, t9, 12, t10, 12);
    memset(t22, 0, 8);
    t11 = (t21 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t21);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB42;

LAB43:    if (*((unsigned int *)t11) != 0)
        goto LAB44;

LAB45:    t13 = (t22 + 4);
    t25 = *((unsigned int *)t22);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB46;

LAB47:    memcpy(t37, t22, 8);

LAB48:    t64 = (t37 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t37);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB59;

LAB60:
LAB61:    xsi_set_current_line(66, ng0);
    t2 = ((char*)((ng12)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(67, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 848);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB65:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB67:    if (t7 != 0)
        goto LAB68;

LAB63:    t10 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t10);

LAB64:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 848);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(68, ng0);
    t2 = (t0 + 6624);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng13)));
    memset(t21, 0, 8);
    xsi_vlog_signed_unary_minus(t21, 12, t10, 12);
    memset(t22, 0, 8);
    xsi_vlog_signed_case_noteq(t22, 12, t9, 12, t21, 12);
    memset(t29, 0, 8);
    t11 = (t22 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t22);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB69;

LAB70:    if (*((unsigned int *)t11) != 0)
        goto LAB71;

LAB72:    t13 = (t29 + 4);
    t25 = *((unsigned int *)t29);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB73;

LAB74:    memcpy(t70, t29, 8);

LAB75:    t64 = (t70 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t70);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB86;

LAB87:
LAB88:    xsi_set_current_line(73, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 1280);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB92:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB94:    if (t7 != 0)
        goto LAB95;

LAB90:    t10 = (t0 + 1280);
    xsi_vlog_subprogram_popinvocation(t10);

LAB91:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 1280);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(74, ng0);
    t2 = (t0 + 6672);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng3)));
    memset(t21, 0, 8);
    xsi_vlog_signed_case_noteq(t21, 12, t9, 12, t10, 12);
    t11 = (t21 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t21);
    t23 = (t6 & t5);
    t24 = (t23 != 0);
    if (t24 > 0)
        goto LAB96;

LAB97:
LAB98:    xsi_set_current_line(79, ng0);
    t2 = ((char*)((ng16)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(80, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 848);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB102:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB104:    if (t7 != 0)
        goto LAB105;

LAB100:    t10 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t10);

LAB101:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 848);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(81, ng0);
    t2 = (t0 + 6696);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng17)));
    memset(t21, 0, 8);
    xsi_vlog_signed_case_noteq(t21, 12, t9, 12, t10, 12);
    memset(t22, 0, 8);
    t11 = (t21 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t21);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB106;

LAB107:    if (*((unsigned int *)t11) != 0)
        goto LAB108;

LAB109:    t13 = (t22 + 4);
    t25 = *((unsigned int *)t22);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB110;

LAB111:    memcpy(t37, t22, 8);

LAB112:    t64 = (t37 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t37);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB123;

LAB124:
LAB125:    xsi_set_current_line(86, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 1280);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB129:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB131:    if (t7 != 0)
        goto LAB132;

LAB127:    t10 = (t0 + 1280);
    xsi_vlog_subprogram_popinvocation(t10);

LAB128:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 1280);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(87, ng0);
    t2 = ((char*)((ng16)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(88, ng0);
    t2 = ((char*)((ng20)));
    t3 = (t2 + 4);
    t4 = *((unsigned int *)t3);
    t5 = (~(t4));
    t6 = *((unsigned int *)t2);
    t7 = (t6 & t5);
    t8 = (t0 + 6728);
    *((int *)t8) = t7;

LAB133:    t9 = (t0 + 6728);
    if (*((int *)t9) > 0)
        goto LAB134;

LAB135:    xsi_set_current_line(89, ng0);
    t2 = (t0 + 6752);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng21)));
    memset(t21, 0, 8);
    xsi_vlog_signed_case_noteq(t21, 12, t9, 12, t10, 12);
    memset(t22, 0, 8);
    t11 = (t21 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t21);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB142;

LAB143:    if (*((unsigned int *)t11) != 0)
        goto LAB144;

LAB145:    t13 = (t22 + 4);
    t25 = *((unsigned int *)t22);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB146;

LAB147:    memcpy(t37, t22, 8);

LAB148:    t64 = (t37 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t37);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB159;

LAB160:
LAB161:    xsi_set_current_line(94, ng0);
    t2 = (t0 + 4080);
    t3 = (t0 + 1280);
    t8 = xsi_create_subprogram_invocation(t2, 0, t0, t3, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t3, t8);

LAB165:    t9 = (t0 + 4176);
    t10 = *((char **)t9);
    t11 = (t10 + 80U);
    t12 = *((char **)t11);
    t13 = (t12 + 272U);
    t14 = *((char **)t13);
    t15 = (t14 + 0U);
    t16 = *((char **)t15);
    t7 = ((int  (*)(char *, char *))t16)(t0, t10);

LAB167:    if (t7 != 0)
        goto LAB168;

LAB163:    t10 = (t0 + 1280);
    xsi_vlog_subprogram_popinvocation(t10);

LAB164:    t17 = (t0 + 4176);
    t18 = *((char **)t17);
    t17 = (t0 + 1280);
    t19 = (t0 + 4080);
    t20 = 0;
    xsi_delete_subprogram_invocation(t17, t18, t0, t19, t20);
    xsi_set_current_line(95, ng0);
    t2 = ((char*)((ng24)));
    t3 = (t0 + 3112);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(96, ng0);
    t2 = ((char*)((ng25)));
    t3 = (t2 + 4);
    t4 = *((unsigned int *)t3);
    t5 = (~(t4));
    t6 = *((unsigned int *)t2);
    t7 = (t6 & t5);
    t8 = (t0 + 6784);
    *((int *)t8) = t7;

LAB169:    t9 = (t0 + 6784);
    if (*((int *)t9) > 0)
        goto LAB170;

LAB171:    xsi_set_current_line(97, ng0);
    t2 = (t0 + 6808);
    t3 = *((char **)t2);
    t8 = ((((char*)(t3))) + 56U);
    t9 = *((char **)t8);
    t10 = ((char*)((ng26)));
    memset(t21, 0, 8);
    xsi_vlog_signed_unary_minus(t21, 12, t10, 12);
    memset(t22, 0, 8);
    xsi_vlog_signed_case_noteq(t22, 12, t9, 12, t21, 12);
    memset(t29, 0, 8);
    t11 = (t22 + 4);
    t4 = *((unsigned int *)t11);
    t5 = (~(t4));
    t6 = *((unsigned int *)t22);
    t23 = (t6 & t5);
    t24 = (t23 & 1U);
    if (t24 != 0)
        goto LAB178;

LAB179:    if (*((unsigned int *)t11) != 0)
        goto LAB180;

LAB181:    t13 = (t29 + 4);
    t25 = *((unsigned int *)t29);
    t26 = (!(t25));
    t27 = *((unsigned int *)t13);
    t28 = (t26 || t27);
    if (t28 > 0)
        goto LAB182;

LAB183:    memcpy(t70, t29, 8);

LAB184:    t64 = (t70 + 4);
    t65 = *((unsigned int *)t64);
    t66 = (~(t65));
    t67 = *((unsigned int *)t70);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB195;

LAB196:
LAB197:    xsi_set_current_line(102, ng0);
    xsi_vlogfile_write(1, 0, 0, ng28, 1, t0);
    xsi_set_current_line(103, ng0);
    xsi_vlog_finish(1);

LAB1:    return;
LAB6:    xsi_set_current_line(50, ng0);
    t10 = (t0 + 4656);
    *((int *)t10) = 1;
    t11 = (t0 + 4304);
    *((char **)t11) = t10;
    *((char **)t1) = &&LAB8;
    goto LAB1;

LAB8:    t2 = (t0 + 6504);
    t7 = *((int *)t2);
    *((int *)t2) = (t7 - 1);
    goto LAB5;

LAB12:;
LAB14:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB11;
    goto LAB1;

LAB15:    *((unsigned int *)t22) = 1;
    goto LAB18;

LAB17:    t12 = (t22 + 4);
    *((unsigned int *)t22) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB18;

LAB19:    t14 = (t0 + 6552);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng8)));
    memset(t29, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB23;

LAB22:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB23;

LAB24:    memset(t30, 0, 8);
    t20 = (t29 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t29);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB25;

LAB26:    if (*((unsigned int *)t20) != 0)
        goto LAB27;

LAB28:    t38 = *((unsigned int *)t22);
    t39 = *((unsigned int *)t30);
    t40 = (t38 | t39);
    *((unsigned int *)t37) = t40;
    t41 = (t22 + 4);
    t42 = (t30 + 4);
    t43 = (t37 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB29;

LAB30:
LAB31:    goto LAB21;

LAB23:    *((unsigned int *)t29) = 1;
    goto LAB24;

LAB25:    *((unsigned int *)t30) = 1;
    goto LAB28;

LAB27:    t36 = (t30 + 4);
    *((unsigned int *)t30) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB28;

LAB29:    t49 = *((unsigned int *)t37);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t37) = (t49 | t50);
    t51 = (t22 + 4);
    t52 = (t30 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t22);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t30);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB31;

LAB32:    xsi_set_current_line(54, ng0);

LAB35:    xsi_set_current_line(55, ng0);
    xsi_vlogfile_write(1, 0, 0, ng9, 1, t0);
    xsi_set_current_line(56, ng0);
    xsi_vlog_finish(1);
    goto LAB34;

LAB39:;
LAB41:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB38;
    goto LAB1;

LAB42:    *((unsigned int *)t22) = 1;
    goto LAB45;

LAB44:    t12 = (t22 + 4);
    *((unsigned int *)t22) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB45;

LAB46:    t14 = (t0 + 6600);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng3)));
    memset(t29, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB50;

LAB49:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB50;

LAB51:    memset(t30, 0, 8);
    t20 = (t29 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t29);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB52;

LAB53:    if (*((unsigned int *)t20) != 0)
        goto LAB54;

LAB55:    t38 = *((unsigned int *)t22);
    t39 = *((unsigned int *)t30);
    t40 = (t38 | t39);
    *((unsigned int *)t37) = t40;
    t41 = (t22 + 4);
    t42 = (t30 + 4);
    t43 = (t37 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB56;

LAB57:
LAB58:    goto LAB48;

LAB50:    *((unsigned int *)t29) = 1;
    goto LAB51;

LAB52:    *((unsigned int *)t30) = 1;
    goto LAB55;

LAB54:    t36 = (t30 + 4);
    *((unsigned int *)t30) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB55;

LAB56:    t49 = *((unsigned int *)t37);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t37) = (t49 | t50);
    t51 = (t22 + 4);
    t52 = (t30 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t22);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t30);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB58;

LAB59:    xsi_set_current_line(61, ng0);

LAB62:    xsi_set_current_line(62, ng0);
    xsi_vlogfile_write(1, 0, 0, ng11, 1, t0);
    xsi_set_current_line(63, ng0);
    xsi_vlog_finish(1);
    goto LAB61;

LAB66:;
LAB68:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB65;
    goto LAB1;

LAB69:    *((unsigned int *)t29) = 1;
    goto LAB72;

LAB71:    t12 = (t29 + 4);
    *((unsigned int *)t29) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB72;

LAB73:    t14 = (t0 + 6648);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng3)));
    memset(t30, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB77;

LAB76:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB77;

LAB78:    memset(t37, 0, 8);
    t20 = (t30 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t30);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB79;

LAB80:    if (*((unsigned int *)t20) != 0)
        goto LAB81;

LAB82:    t38 = *((unsigned int *)t29);
    t39 = *((unsigned int *)t37);
    t40 = (t38 | t39);
    *((unsigned int *)t70) = t40;
    t41 = (t29 + 4);
    t42 = (t37 + 4);
    t43 = (t70 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB83;

LAB84:
LAB85:    goto LAB75;

LAB77:    *((unsigned int *)t30) = 1;
    goto LAB78;

LAB79:    *((unsigned int *)t37) = 1;
    goto LAB82;

LAB81:    t36 = (t37 + 4);
    *((unsigned int *)t37) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB82;

LAB83:    t49 = *((unsigned int *)t70);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t70) = (t49 | t50);
    t51 = (t29 + 4);
    t52 = (t37 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t29);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t37);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB85;

LAB86:    xsi_set_current_line(68, ng0);

LAB89:    xsi_set_current_line(69, ng0);
    xsi_vlogfile_write(1, 0, 0, ng14, 1, t0);
    xsi_set_current_line(70, ng0);
    xsi_vlog_finish(1);
    goto LAB88;

LAB93:;
LAB95:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB92;
    goto LAB1;

LAB96:    xsi_set_current_line(74, ng0);

LAB99:    xsi_set_current_line(75, ng0);
    xsi_vlogfile_write(1, 0, 0, ng15, 1, t0);
    xsi_set_current_line(76, ng0);
    xsi_vlog_finish(1);
    goto LAB98;

LAB103:;
LAB105:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB102;
    goto LAB1;

LAB106:    *((unsigned int *)t22) = 1;
    goto LAB109;

LAB108:    t12 = (t22 + 4);
    *((unsigned int *)t22) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB109;

LAB110:    t14 = (t0 + 6720);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng18)));
    memset(t29, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB114;

LAB113:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB114;

LAB115:    memset(t30, 0, 8);
    t20 = (t29 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t29);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB116;

LAB117:    if (*((unsigned int *)t20) != 0)
        goto LAB118;

LAB119:    t38 = *((unsigned int *)t22);
    t39 = *((unsigned int *)t30);
    t40 = (t38 | t39);
    *((unsigned int *)t37) = t40;
    t41 = (t22 + 4);
    t42 = (t30 + 4);
    t43 = (t37 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB120;

LAB121:
LAB122:    goto LAB112;

LAB114:    *((unsigned int *)t29) = 1;
    goto LAB115;

LAB116:    *((unsigned int *)t30) = 1;
    goto LAB119;

LAB118:    t36 = (t30 + 4);
    *((unsigned int *)t30) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB119;

LAB120:    t49 = *((unsigned int *)t37);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t37) = (t49 | t50);
    t51 = (t22 + 4);
    t52 = (t30 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t22);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t30);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB122;

LAB123:    xsi_set_current_line(81, ng0);

LAB126:    xsi_set_current_line(82, ng0);
    xsi_vlogfile_write(1, 0, 0, ng19, 1, t0);
    xsi_set_current_line(83, ng0);
    xsi_vlog_finish(1);
    goto LAB125;

LAB130:;
LAB132:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB129;
    goto LAB1;

LAB134:    xsi_set_current_line(88, ng0);
    t10 = (t0 + 4080);
    t11 = (t0 + 848);
    t12 = xsi_create_subprogram_invocation(t10, 0, t0, t11, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t11, t12);

LAB138:    t13 = (t0 + 4176);
    t14 = *((char **)t13);
    t15 = (t14 + 80U);
    t16 = *((char **)t15);
    t17 = (t16 + 272U);
    t18 = *((char **)t17);
    t19 = (t18 + 0U);
    t20 = *((char **)t19);
    t59 = ((int  (*)(char *, char *))t20)(t0, t14);

LAB140:    if (t59 != 0)
        goto LAB141;

LAB136:    t14 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t14);

LAB137:    t36 = (t0 + 4176);
    t41 = *((char **)t36);
    t36 = (t0 + 848);
    t42 = (t0 + 4080);
    t43 = 0;
    xsi_delete_subprogram_invocation(t36, t41, t0, t42, t43);
    t2 = (t0 + 6728);
    t7 = *((int *)t2);
    *((int *)t2) = (t7 - 1);
    goto LAB133;

LAB139:;
LAB141:    t13 = (t0 + 4272U);
    *((char **)t13) = &&LAB138;
    goto LAB1;

LAB142:    *((unsigned int *)t22) = 1;
    goto LAB145;

LAB144:    t12 = (t22 + 4);
    *((unsigned int *)t22) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB145;

LAB146:    t14 = (t0 + 6776);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng22)));
    memset(t29, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB150;

LAB149:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB150;

LAB151:    memset(t30, 0, 8);
    t20 = (t29 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t29);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB152;

LAB153:    if (*((unsigned int *)t20) != 0)
        goto LAB154;

LAB155:    t38 = *((unsigned int *)t22);
    t39 = *((unsigned int *)t30);
    t40 = (t38 | t39);
    *((unsigned int *)t37) = t40;
    t41 = (t22 + 4);
    t42 = (t30 + 4);
    t43 = (t37 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB156;

LAB157:
LAB158:    goto LAB148;

LAB150:    *((unsigned int *)t29) = 1;
    goto LAB151;

LAB152:    *((unsigned int *)t30) = 1;
    goto LAB155;

LAB154:    t36 = (t30 + 4);
    *((unsigned int *)t30) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB155;

LAB156:    t49 = *((unsigned int *)t37);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t37) = (t49 | t50);
    t51 = (t22 + 4);
    t52 = (t30 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t22);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t30);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB158;

LAB159:    xsi_set_current_line(89, ng0);

LAB162:    xsi_set_current_line(90, ng0);
    xsi_vlogfile_write(1, 0, 0, ng23, 1, t0);
    xsi_set_current_line(91, ng0);
    xsi_vlog_finish(1);
    goto LAB161;

LAB166:;
LAB168:    t9 = (t0 + 4272U);
    *((char **)t9) = &&LAB165;
    goto LAB1;

LAB170:    xsi_set_current_line(96, ng0);
    t10 = (t0 + 4080);
    t11 = (t0 + 848);
    t12 = xsi_create_subprogram_invocation(t10, 0, t0, t11, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t11, t12);

LAB174:    t13 = (t0 + 4176);
    t14 = *((char **)t13);
    t15 = (t14 + 80U);
    t16 = *((char **)t15);
    t17 = (t16 + 272U);
    t18 = *((char **)t17);
    t19 = (t18 + 0U);
    t20 = *((char **)t19);
    t59 = ((int  (*)(char *, char *))t20)(t0, t14);

LAB176:    if (t59 != 0)
        goto LAB177;

LAB172:    t14 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t14);

LAB173:    t36 = (t0 + 4176);
    t41 = *((char **)t36);
    t36 = (t0 + 848);
    t42 = (t0 + 4080);
    t43 = 0;
    xsi_delete_subprogram_invocation(t36, t41, t0, t42, t43);
    t2 = (t0 + 6784);
    t7 = *((int *)t2);
    *((int *)t2) = (t7 - 1);
    goto LAB169;

LAB175:;
LAB177:    t13 = (t0 + 4272U);
    *((char **)t13) = &&LAB174;
    goto LAB1;

LAB178:    *((unsigned int *)t29) = 1;
    goto LAB181;

LAB180:    t12 = (t29 + 4);
    *((unsigned int *)t29) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB181;

LAB182:    t14 = (t0 + 6832);
    t15 = *((char **)t14);
    t16 = ((((char*)(t15))) + 40U);
    t17 = *((char **)t16);
    t16 = ((char*)((ng3)));
    memset(t30, 0, 8);
    if (*((unsigned int *)t17) != *((unsigned int *)t16))
        goto LAB186;

LAB185:    t18 = (t17 + 4);
    t19 = (t16 + 4);
    if (*((unsigned int *)t18) != *((unsigned int *)t19))
        goto LAB186;

LAB187:    memset(t37, 0, 8);
    t20 = (t30 + 4);
    t31 = *((unsigned int *)t20);
    t32 = (~(t31));
    t33 = *((unsigned int *)t30);
    t34 = (t33 & t32);
    t35 = (t34 & 1U);
    if (t35 != 0)
        goto LAB188;

LAB189:    if (*((unsigned int *)t20) != 0)
        goto LAB190;

LAB191:    t38 = *((unsigned int *)t29);
    t39 = *((unsigned int *)t37);
    t40 = (t38 | t39);
    *((unsigned int *)t70) = t40;
    t41 = (t29 + 4);
    t42 = (t37 + 4);
    t43 = (t70 + 4);
    t44 = *((unsigned int *)t41);
    t45 = *((unsigned int *)t42);
    t46 = (t44 | t45);
    *((unsigned int *)t43) = t46;
    t47 = *((unsigned int *)t43);
    t48 = (t47 != 0);
    if (t48 == 1)
        goto LAB192;

LAB193:
LAB194:    goto LAB184;

LAB186:    *((unsigned int *)t30) = 1;
    goto LAB187;

LAB188:    *((unsigned int *)t37) = 1;
    goto LAB191;

LAB190:    t36 = (t37 + 4);
    *((unsigned int *)t37) = 1;
    *((unsigned int *)t36) = 1;
    goto LAB191;

LAB192:    t49 = *((unsigned int *)t70);
    t50 = *((unsigned int *)t43);
    *((unsigned int *)t70) = (t49 | t50);
    t51 = (t29 + 4);
    t52 = (t37 + 4);
    t53 = *((unsigned int *)t51);
    t54 = (~(t53));
    t55 = *((unsigned int *)t29);
    t7 = (t55 & t54);
    t56 = *((unsigned int *)t52);
    t57 = (~(t56));
    t58 = *((unsigned int *)t37);
    t59 = (t58 & t57);
    t60 = (~(t7));
    t61 = (~(t59));
    t62 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t62 & t60);
    t63 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t63 & t61);
    goto LAB194;

LAB195:    xsi_set_current_line(97, ng0);

LAB198:    xsi_set_current_line(98, ng0);
    xsi_vlogfile_write(1, 0, 0, ng27, 1, t0);
    xsi_set_current_line(99, ng0);
    xsi_vlog_finish(1);
    goto LAB197;

}


extern void work_m_12446388365872792252_2831445329_init()
{
	static char *pe[] = {(void *)Always_22_0,(void *)Initial_42_1};
	static char *se[] = {(void *)sp_press_start,(void *)sp_press_reset};
	xsi_register_didat("work_m_12446388365872792252_2831445329", "isim/NPU_tb_isim_beh.exe.sim/work/m_12446388365872792252_2831445329.didat");
	xsi_register_executes(pe);
	xsi_register_subprogram_executes(se);
}
