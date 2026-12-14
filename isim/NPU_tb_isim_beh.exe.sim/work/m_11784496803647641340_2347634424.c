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
static const char *ng0 = "/home/ise/Workspace_ISE/NPU1/TOP_MODULE.v";
static unsigned int ng1[] = {0U, 0U};
static int ng2[] = {11, 0};
static int ng3[] = {0, 0};
static int ng4[] = {5, 0};
static unsigned int ng5[] = {3U, 0U};
static int ng6[] = {3, 0};
static int ng7[] = {7, 0};
static int ng8[] = {4, 0};
static int ng9[] = {8, 0};
static int ng10[] = {15, 0};
static int ng11[] = {12, 0};
static int ng12[] = {1, 0};
static unsigned int ng13[] = {1U, 0U};
static unsigned int ng14[] = {2047U, 0U};
static unsigned int ng15[] = {2048U, 0U};
static unsigned int ng16[] = {15U, 0U};
static unsigned int ng17[] = {255U, 0U};
static unsigned int ng18[] = {14U, 0U};
static unsigned int ng19[] = {13U, 0U};
static unsigned int ng20[] = {2U, 0U};
static unsigned int ng21[] = {11U, 0U};
static unsigned int ng22[] = {7U, 0U};
static unsigned int ng23[] = {159U, 0U};
static unsigned int ng24[] = {37U, 0U};
static unsigned int ng25[] = {4U, 0U};
static unsigned int ng26[] = {153U, 0U};
static unsigned int ng27[] = {5U, 0U};
static unsigned int ng28[] = {73U, 0U};
static unsigned int ng29[] = {6U, 0U};
static unsigned int ng30[] = {65U, 0U};
static unsigned int ng31[] = {31U, 0U};
static unsigned int ng32[] = {8U, 0U};
static unsigned int ng33[] = {9U, 0U};



static int sp_bin_to_bcd(char *t1, char *t2)
{
    char t7[8];
    char t14[8];
    char t27[8];
    char t37[8];
    char t50[8];
    char t52[8];
    char t53[8];
    char t54[8];
    int t0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    unsigned int t13;
    char *t15;
    char *t16;
    char *t17;
    char *t18;
    char *t19;
    unsigned int t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    unsigned int t24;
    unsigned int t25;
    char *t26;
    char *t28;
    char *t29;
    char *t30;
    char *t31;
    unsigned int t32;
    unsigned int t33;
    unsigned int t34;
    unsigned int t35;
    unsigned int t36;
    char *t38;
    char *t39;
    char *t40;
    char *t41;
    char *t42;
    unsigned int t43;
    unsigned int t44;
    unsigned int t45;
    unsigned int t46;
    unsigned int t47;
    unsigned int t48;
    char *t49;
    char *t51;
    char *t55;
    char *t56;
    char *t57;
    char *t58;
    char *t59;
    char *t60;
    unsigned int t61;
    int t62;
    char *t63;
    unsigned int t64;
    int t65;
    int t66;
    char *t67;
    unsigned int t68;
    int t69;
    int t70;
    unsigned int t71;
    int t72;
    unsigned int t73;
    unsigned int t74;
    int t75;
    int t76;

LAB0:    t0 = 1;
    xsi_set_current_line(150, ng0);

LAB2:    xsi_set_current_line(151, ng0);
    t3 = ((char*)((ng1)));
    t4 = (t1 + 6608);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 16);
    xsi_set_current_line(152, ng0);
    xsi_set_current_line(152, ng0);
    t3 = ((char*)((ng2)));
    t4 = (t1 + 6448);
    xsi_vlogvar_assign_value(t4, t3, 0, 0, 32);

LAB3:    t3 = (t1 + 6448);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    t6 = ((char*)((ng3)));
    memset(t7, 0, 8);
    xsi_vlog_signed_greatereq(t7, 32, t5, 32, t6, 32);
    t8 = (t7 + 4);
    t9 = *((unsigned int *)t8);
    t10 = (~(t9));
    t11 = *((unsigned int *)t7);
    t12 = (t11 & t10);
    t13 = (t12 != 0);
    if (t13 > 0)
        goto LAB4;

LAB5:    xsi_set_current_line(163, ng0);
    t3 = (t1 + 6608);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    t6 = (t1 + 6128);
    xsi_vlogvar_assign_value(t6, t5, 0, 0, 16);
    t0 = 0;

LAB1:    return t0;
LAB4:    xsi_set_current_line(152, ng0);

LAB6:    xsi_set_current_line(153, ng0);
    t15 = (t1 + 6608);
    t16 = (t15 + 56U);
    t17 = *((char **)t16);
    memset(t14, 0, 8);
    t18 = (t14 + 4);
    t19 = (t17 + 4);
    t20 = *((unsigned int *)t17);
    t21 = (t20 >> 0);
    *((unsigned int *)t14) = t21;
    t22 = *((unsigned int *)t19);
    t23 = (t22 >> 0);
    *((unsigned int *)t18) = t23;
    t24 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t24 & 15U);
    t25 = *((unsigned int *)t18);
    *((unsigned int *)t18) = (t25 & 15U);
    t26 = ((char*)((ng4)));
    memset(t27, 0, 8);
    t28 = (t14 + 4);
    if (*((unsigned int *)t28) != 0)
        goto LAB8;

LAB7:    t29 = (t26 + 4);
    if (*((unsigned int *)t29) != 0)
        goto LAB8;

LAB11:    if (*((unsigned int *)t14) < *((unsigned int *)t26))
        goto LAB10;

LAB9:    *((unsigned int *)t27) = 1;

LAB10:    t31 = (t27 + 4);
    t32 = *((unsigned int *)t31);
    t33 = (~(t32));
    t34 = *((unsigned int *)t27);
    t35 = (t34 & t33);
    t36 = (t35 != 0);
    if (t36 > 0)
        goto LAB12;

LAB13:
LAB14:    xsi_set_current_line(155, ng0);
    t3 = (t1 + 6608);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    memset(t7, 0, 8);
    t6 = (t7 + 4);
    t8 = (t5 + 4);
    t9 = *((unsigned int *)t5);
    t10 = (t9 >> 4);
    *((unsigned int *)t7) = t10;
    t11 = *((unsigned int *)t8);
    t12 = (t11 >> 4);
    *((unsigned int *)t6) = t12;
    t13 = *((unsigned int *)t7);
    *((unsigned int *)t7) = (t13 & 15U);
    t20 = *((unsigned int *)t6);
    *((unsigned int *)t6) = (t20 & 15U);
    t15 = ((char*)((ng4)));
    memset(t14, 0, 8);
    t16 = (t7 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB18;

LAB17:    t17 = (t15 + 4);
    if (*((unsigned int *)t17) != 0)
        goto LAB18;

LAB21:    if (*((unsigned int *)t7) < *((unsigned int *)t15))
        goto LAB20;

LAB19:    *((unsigned int *)t14) = 1;

LAB20:    t19 = (t14 + 4);
    t21 = *((unsigned int *)t19);
    t22 = (~(t21));
    t23 = *((unsigned int *)t14);
    t24 = (t23 & t22);
    t25 = (t24 != 0);
    if (t25 > 0)
        goto LAB22;

LAB23:
LAB24:    xsi_set_current_line(157, ng0);
    t3 = (t1 + 6608);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    memset(t7, 0, 8);
    t6 = (t7 + 4);
    t8 = (t5 + 4);
    t9 = *((unsigned int *)t5);
    t10 = (t9 >> 8);
    *((unsigned int *)t7) = t10;
    t11 = *((unsigned int *)t8);
    t12 = (t11 >> 8);
    *((unsigned int *)t6) = t12;
    t13 = *((unsigned int *)t7);
    *((unsigned int *)t7) = (t13 & 15U);
    t20 = *((unsigned int *)t6);
    *((unsigned int *)t6) = (t20 & 15U);
    t15 = ((char*)((ng4)));
    memset(t14, 0, 8);
    t16 = (t7 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB28;

LAB27:    t17 = (t15 + 4);
    if (*((unsigned int *)t17) != 0)
        goto LAB28;

LAB31:    if (*((unsigned int *)t7) < *((unsigned int *)t15))
        goto LAB30;

LAB29:    *((unsigned int *)t14) = 1;

LAB30:    t19 = (t14 + 4);
    t21 = *((unsigned int *)t19);
    t22 = (~(t21));
    t23 = *((unsigned int *)t14);
    t24 = (t23 & t22);
    t25 = (t24 != 0);
    if (t25 > 0)
        goto LAB32;

LAB33:
LAB34:    xsi_set_current_line(159, ng0);
    t3 = (t1 + 6608);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    memset(t7, 0, 8);
    t6 = (t7 + 4);
    t8 = (t5 + 4);
    t9 = *((unsigned int *)t5);
    t10 = (t9 >> 12);
    *((unsigned int *)t7) = t10;
    t11 = *((unsigned int *)t8);
    t12 = (t11 >> 12);
    *((unsigned int *)t6) = t12;
    t13 = *((unsigned int *)t7);
    *((unsigned int *)t7) = (t13 & 15U);
    t20 = *((unsigned int *)t6);
    *((unsigned int *)t6) = (t20 & 15U);
    t15 = ((char*)((ng4)));
    memset(t14, 0, 8);
    t16 = (t7 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB38;

LAB37:    t17 = (t15 + 4);
    if (*((unsigned int *)t17) != 0)
        goto LAB38;

LAB41:    if (*((unsigned int *)t7) < *((unsigned int *)t15))
        goto LAB40;

LAB39:    *((unsigned int *)t14) = 1;

LAB40:    t19 = (t14 + 4);
    t21 = *((unsigned int *)t19);
    t22 = (~(t21));
    t23 = *((unsigned int *)t14);
    t24 = (t23 & t22);
    t25 = (t24 != 0);
    if (t25 > 0)
        goto LAB42;

LAB43:
LAB44:    xsi_set_current_line(161, ng0);
    t3 = (t1 + 6288);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    t6 = (t1 + 6288);
    t8 = (t6 + 72U);
    t15 = *((char **)t8);
    t16 = (t1 + 6448);
    t17 = (t16 + 56U);
    t18 = *((char **)t17);
    xsi_vlog_generic_get_index_select_value(t14, 1, t5, t15, 2, t18, 32, 1);
    t19 = (t1 + 6608);
    t26 = (t19 + 56U);
    t28 = *((char **)t26);
    memset(t27, 0, 8);
    t29 = (t27 + 4);
    t30 = (t28 + 4);
    t9 = *((unsigned int *)t28);
    t10 = (t9 >> 0);
    *((unsigned int *)t27) = t10;
    t11 = *((unsigned int *)t30);
    t12 = (t11 >> 0);
    *((unsigned int *)t29) = t12;
    t13 = *((unsigned int *)t27);
    *((unsigned int *)t27) = (t13 & 32767U);
    t20 = *((unsigned int *)t29);
    *((unsigned int *)t29) = (t20 & 32767U);
    xsi_vlogtype_concat(t7, 16, 16, 2U, t27, 15, t14, 1);
    t31 = (t1 + 6608);
    xsi_vlogvar_assign_value(t31, t7, 0, 0, 16);
    xsi_set_current_line(152, ng0);
    t3 = (t1 + 6448);
    t4 = (t3 + 56U);
    t5 = *((char **)t4);
    t6 = ((char*)((ng12)));
    memset(t7, 0, 8);
    xsi_vlog_signed_minus(t7, 32, t5, 32, t6, 32);
    t8 = (t1 + 6448);
    xsi_vlogvar_assign_value(t8, t7, 0, 0, 32);
    goto LAB3;

LAB8:    t30 = (t27 + 4);
    *((unsigned int *)t27) = 1;
    *((unsigned int *)t30) = 1;
    goto LAB10;

LAB12:    xsi_set_current_line(154, ng0);
    t38 = (t1 + 6608);
    t39 = (t38 + 56U);
    t40 = *((char **)t39);
    memset(t37, 0, 8);
    t41 = (t37 + 4);
    t42 = (t40 + 4);
    t43 = *((unsigned int *)t40);
    t44 = (t43 >> 0);
    *((unsigned int *)t37) = t44;
    t45 = *((unsigned int *)t42);
    t46 = (t45 >> 0);
    *((unsigned int *)t41) = t46;
    t47 = *((unsigned int *)t37);
    *((unsigned int *)t37) = (t47 & 15U);
    t48 = *((unsigned int *)t41);
    *((unsigned int *)t41) = (t48 & 15U);
    t49 = ((char*)((ng5)));
    memset(t50, 0, 8);
    xsi_vlog_unsigned_add(t50, 4, t37, 4, t49, 4);
    t51 = (t1 + 6608);
    t55 = (t1 + 6608);
    t56 = (t55 + 72U);
    t57 = *((char **)t56);
    t58 = ((char*)((ng6)));
    t59 = ((char*)((ng3)));
    xsi_vlog_convert_partindices(t52, t53, t54, ((int*)(t57)), 2, t58, 32, 1, t59, 32, 1);
    t60 = (t52 + 4);
    t61 = *((unsigned int *)t60);
    t62 = (!(t61));
    t63 = (t53 + 4);
    t64 = *((unsigned int *)t63);
    t65 = (!(t64));
    t66 = (t62 && t65);
    t67 = (t54 + 4);
    t68 = *((unsigned int *)t67);
    t69 = (!(t68));
    t70 = (t66 && t69);
    if (t70 == 1)
        goto LAB15;

LAB16:    goto LAB14;

LAB15:    t71 = *((unsigned int *)t54);
    t72 = (t71 + 0);
    t73 = *((unsigned int *)t52);
    t74 = *((unsigned int *)t53);
    t75 = (t73 - t74);
    t76 = (t75 + 1);
    xsi_vlogvar_assign_value(t51, t50, t72, *((unsigned int *)t53), t76);
    goto LAB16;

LAB18:    t18 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t18) = 1;
    goto LAB20;

LAB22:    xsi_set_current_line(156, ng0);
    t26 = (t1 + 6608);
    t28 = (t26 + 56U);
    t29 = *((char **)t28);
    memset(t27, 0, 8);
    t30 = (t27 + 4);
    t31 = (t29 + 4);
    t32 = *((unsigned int *)t29);
    t33 = (t32 >> 4);
    *((unsigned int *)t27) = t33;
    t34 = *((unsigned int *)t31);
    t35 = (t34 >> 4);
    *((unsigned int *)t30) = t35;
    t36 = *((unsigned int *)t27);
    *((unsigned int *)t27) = (t36 & 15U);
    t43 = *((unsigned int *)t30);
    *((unsigned int *)t30) = (t43 & 15U);
    t38 = ((char*)((ng5)));
    memset(t37, 0, 8);
    xsi_vlog_unsigned_add(t37, 4, t27, 4, t38, 4);
    t39 = (t1 + 6608);
    t40 = (t1 + 6608);
    t41 = (t40 + 72U);
    t42 = *((char **)t41);
    t49 = ((char*)((ng7)));
    t51 = ((char*)((ng8)));
    xsi_vlog_convert_partindices(t50, t52, t53, ((int*)(t42)), 2, t49, 32, 1, t51, 32, 1);
    t55 = (t50 + 4);
    t44 = *((unsigned int *)t55);
    t62 = (!(t44));
    t56 = (t52 + 4);
    t45 = *((unsigned int *)t56);
    t65 = (!(t45));
    t66 = (t62 && t65);
    t57 = (t53 + 4);
    t46 = *((unsigned int *)t57);
    t69 = (!(t46));
    t70 = (t66 && t69);
    if (t70 == 1)
        goto LAB25;

LAB26:    goto LAB24;

LAB25:    t47 = *((unsigned int *)t53);
    t72 = (t47 + 0);
    t48 = *((unsigned int *)t50);
    t61 = *((unsigned int *)t52);
    t75 = (t48 - t61);
    t76 = (t75 + 1);
    xsi_vlogvar_assign_value(t39, t37, t72, *((unsigned int *)t52), t76);
    goto LAB26;

LAB28:    t18 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t18) = 1;
    goto LAB30;

LAB32:    xsi_set_current_line(158, ng0);
    t26 = (t1 + 6608);
    t28 = (t26 + 56U);
    t29 = *((char **)t28);
    memset(t27, 0, 8);
    t30 = (t27 + 4);
    t31 = (t29 + 4);
    t32 = *((unsigned int *)t29);
    t33 = (t32 >> 8);
    *((unsigned int *)t27) = t33;
    t34 = *((unsigned int *)t31);
    t35 = (t34 >> 8);
    *((unsigned int *)t30) = t35;
    t36 = *((unsigned int *)t27);
    *((unsigned int *)t27) = (t36 & 15U);
    t43 = *((unsigned int *)t30);
    *((unsigned int *)t30) = (t43 & 15U);
    t38 = ((char*)((ng5)));
    memset(t37, 0, 8);
    xsi_vlog_unsigned_add(t37, 4, t27, 4, t38, 4);
    t39 = (t1 + 6608);
    t40 = (t1 + 6608);
    t41 = (t40 + 72U);
    t42 = *((char **)t41);
    t49 = ((char*)((ng2)));
    t51 = ((char*)((ng9)));
    xsi_vlog_convert_partindices(t50, t52, t53, ((int*)(t42)), 2, t49, 32, 1, t51, 32, 1);
    t55 = (t50 + 4);
    t44 = *((unsigned int *)t55);
    t62 = (!(t44));
    t56 = (t52 + 4);
    t45 = *((unsigned int *)t56);
    t65 = (!(t45));
    t66 = (t62 && t65);
    t57 = (t53 + 4);
    t46 = *((unsigned int *)t57);
    t69 = (!(t46));
    t70 = (t66 && t69);
    if (t70 == 1)
        goto LAB35;

LAB36:    goto LAB34;

LAB35:    t47 = *((unsigned int *)t53);
    t72 = (t47 + 0);
    t48 = *((unsigned int *)t50);
    t61 = *((unsigned int *)t52);
    t75 = (t48 - t61);
    t76 = (t75 + 1);
    xsi_vlogvar_assign_value(t39, t37, t72, *((unsigned int *)t52), t76);
    goto LAB36;

LAB38:    t18 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t18) = 1;
    goto LAB40;

LAB42:    xsi_set_current_line(160, ng0);
    t26 = (t1 + 6608);
    t28 = (t26 + 56U);
    t29 = *((char **)t28);
    memset(t27, 0, 8);
    t30 = (t27 + 4);
    t31 = (t29 + 4);
    t32 = *((unsigned int *)t29);
    t33 = (t32 >> 12);
    *((unsigned int *)t27) = t33;
    t34 = *((unsigned int *)t31);
    t35 = (t34 >> 12);
    *((unsigned int *)t30) = t35;
    t36 = *((unsigned int *)t27);
    *((unsigned int *)t27) = (t36 & 15U);
    t43 = *((unsigned int *)t30);
    *((unsigned int *)t30) = (t43 & 15U);
    t38 = ((char*)((ng5)));
    memset(t37, 0, 8);
    xsi_vlog_unsigned_add(t37, 4, t27, 4, t38, 4);
    t39 = (t1 + 6608);
    t40 = (t1 + 6608);
    t41 = (t40 + 72U);
    t42 = *((char **)t41);
    t49 = ((char*)((ng10)));
    t51 = ((char*)((ng11)));
    xsi_vlog_convert_partindices(t50, t52, t53, ((int*)(t42)), 2, t49, 32, 1, t51, 32, 1);
    t55 = (t50 + 4);
    t44 = *((unsigned int *)t55);
    t62 = (!(t44));
    t56 = (t52 + 4);
    t45 = *((unsigned int *)t56);
    t65 = (!(t45));
    t66 = (t62 && t65);
    t57 = (t53 + 4);
    t46 = *((unsigned int *)t57);
    t69 = (!(t46));
    t70 = (t66 && t69);
    if (t70 == 1)
        goto LAB45;

LAB46:    goto LAB44;

LAB45:    t47 = *((unsigned int *)t53);
    t72 = (t47 + 0);
    t48 = *((unsigned int *)t50);
    t61 = *((unsigned int *)t52);
    t75 = (t48 - t61);
    t76 = (t75 + 1);
    xsi_vlogvar_assign_value(t39, t37, t72, *((unsigned int *)t52), t76);
    goto LAB46;

}

static void Cont_39_0(char *t0)
{
    char t3[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    unsigned int t6;
    unsigned int t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    char *t12;
    char *t13;
    char *t14;
    char *t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;
    unsigned int t20;
    unsigned int t21;
    char *t22;
    unsigned int t23;
    unsigned int t24;
    char *t25;

LAB0:    t1 = (t0 + 7520U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(39, ng0);
    t2 = (t0 + 2368U);
    t4 = *((char **)t2);
    memset(t3, 0, 8);
    t2 = (t3 + 4);
    t5 = (t4 + 4);
    t6 = *((unsigned int *)t4);
    t7 = (t6 >> 0);
    *((unsigned int *)t3) = t7;
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 0);
    *((unsigned int *)t2) = t9;
    t10 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t10 & 15U);
    t11 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t11 & 15U);
    t12 = (t0 + 10280);
    t13 = (t12 + 56U);
    t14 = *((char **)t13);
    t15 = (t14 + 56U);
    t16 = *((char **)t15);
    memset(t16, 0, 8);
    t17 = 15U;
    t18 = t17;
    t19 = (t3 + 4);
    t20 = *((unsigned int *)t3);
    t17 = (t17 & t20);
    t21 = *((unsigned int *)t19);
    t18 = (t18 & t21);
    t22 = (t16 + 4);
    t23 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t23 | t17);
    t24 = *((unsigned int *)t22);
    *((unsigned int *)t22) = (t24 | t18);
    xsi_driver_vfirst_trans(t12, 0, 3);
    t25 = (t0 + 10072);
    *((int *)t25) = 1;

LAB1:    return;
}

static void Cont_40_1(char *t0)
{
    char t3[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    unsigned int t6;
    unsigned int t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    char *t12;
    char *t13;
    char *t14;
    char *t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    char *t19;
    unsigned int t20;
    unsigned int t21;
    char *t22;
    unsigned int t23;
    unsigned int t24;
    char *t25;

LAB0:    t1 = (t0 + 7768U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(40, ng0);
    t2 = (t0 + 2368U);
    t4 = *((char **)t2);
    memset(t3, 0, 8);
    t2 = (t3 + 4);
    t5 = (t4 + 4);
    t6 = *((unsigned int *)t4);
    t7 = (t6 >> 4);
    *((unsigned int *)t3) = t7;
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 4);
    *((unsigned int *)t2) = t9;
    t10 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t10 & 15U);
    t11 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t11 & 15U);
    t12 = (t0 + 10344);
    t13 = (t12 + 56U);
    t14 = *((char **)t13);
    t15 = (t14 + 56U);
    t16 = *((char **)t15);
    memset(t16, 0, 8);
    t17 = 15U;
    t18 = t17;
    t19 = (t3 + 4);
    t20 = *((unsigned int *)t3);
    t17 = (t17 & t20);
    t21 = *((unsigned int *)t19);
    t18 = (t18 & t21);
    t22 = (t16 + 4);
    t23 = *((unsigned int *)t16);
    *((unsigned int *)t16) = (t23 | t17);
    t24 = *((unsigned int *)t22);
    *((unsigned int *)t22) = (t24 | t18);
    xsi_driver_vfirst_trans(t12, 0, 3);
    t25 = (t0 + 10088);
    *((int *)t25) = 1;

LAB1:    return;
}

static void Cont_41_2(char *t0)
{
    char t5[8];
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    unsigned int t10;
    unsigned int t11;
    char *t12;
    unsigned int t13;
    unsigned int t14;
    char *t15;
    unsigned int t16;
    unsigned int t17;
    char *t18;

LAB0:    t1 = (t0 + 8016U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(41, ng0);
    t2 = (t0 + 2688U);
    t3 = *((char **)t2);
    t2 = (t0 + 2848U);
    t4 = *((char **)t2);
    memset(t5, 0, 8);
    xsi_vlog_signed_multiply(t5, 8, t3, 4, t4, 4);
    t2 = (t0 + 10408);
    t6 = (t2 + 56U);
    t7 = *((char **)t6);
    t8 = (t7 + 56U);
    t9 = *((char **)t8);
    memset(t9, 0, 8);
    t10 = 255U;
    t11 = t10;
    t12 = (t5 + 4);
    t13 = *((unsigned int *)t5);
    t10 = (t10 & t13);
    t14 = *((unsigned int *)t12);
    t11 = (t11 & t14);
    t15 = (t9 + 4);
    t16 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t16 | t10);
    t17 = *((unsigned int *)t15);
    *((unsigned int *)t15) = (t17 | t11);
    xsi_driver_vfirst_trans(t2, 0, 7);
    t18 = (t0 + 10104);
    *((int *)t18) = 1;

LAB1:    return;
}

static void Cont_42_3(char *t0)
{
    char t3[8];
    char t9[8];
    char t18[8];
    char t21[8];
    char t24[8];
    char t32[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t10;
    char *t11;
    unsigned int t12;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    unsigned int t16;
    unsigned int t17;
    char *t19;
    char *t20;
    char *t22;
    char *t23;
    char *t25;
    unsigned int t26;
    unsigned int t27;
    unsigned int t28;
    unsigned int t29;
    unsigned int t30;
    unsigned int t31;
    char *t33;
    char *t34;
    char *t35;
    char *t36;
    char *t37;
    unsigned int t38;
    unsigned int t39;
    char *t40;
    unsigned int t41;
    unsigned int t42;
    char *t43;
    unsigned int t44;
    unsigned int t45;
    char *t46;

LAB0:    t1 = (t0 + 8264U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(42, ng0);
    t2 = (t0 + 5488);
    t4 = (t2 + 56U);
    t5 = *((char **)t4);
    t6 = (t0 + 5488);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    memset(t9, 0, 8);
    t10 = (t9 + 4);
    t11 = (t8 + 4);
    t12 = *((unsigned int *)t8);
    t13 = (t12 >> 11);
    t14 = (t13 & 1);
    *((unsigned int *)t9) = t14;
    t15 = *((unsigned int *)t11);
    t16 = (t15 >> 11);
    t17 = (t16 & 1);
    *((unsigned int *)t10) = t17;
    xsi_vlogtype_concat(t3, 13, 13, 2U, t9, 1, t5, 12);
    t19 = (t0 + 3008U);
    t20 = *((char **)t19);
    t19 = ((char*)((ng4)));
    t22 = (t0 + 3008U);
    t23 = *((char **)t22);
    memset(t24, 0, 8);
    t22 = (t24 + 4);
    t25 = (t23 + 4);
    t26 = *((unsigned int *)t23);
    t27 = (t26 >> 7);
    t28 = (t27 & 1);
    *((unsigned int *)t24) = t28;
    t29 = *((unsigned int *)t25);
    t30 = (t29 >> 7);
    t31 = (t30 & 1);
    *((unsigned int *)t22) = t31;
    xsi_vlog_mul_concat(t21, 5, 1, t19, 1U, t24, 1);
    xsi_vlogtype_concat(t18, 13, 13, 2U, t21, 5, t20, 8);
    memset(t32, 0, 8);
    xsi_vlog_unsigned_add(t32, 13, t3, 13, t18, 13);
    t33 = (t0 + 10472);
    t34 = (t33 + 56U);
    t35 = *((char **)t34);
    t36 = (t35 + 56U);
    t37 = *((char **)t36);
    memset(t37, 0, 8);
    t38 = 8191U;
    t39 = t38;
    t40 = (t32 + 4);
    t41 = *((unsigned int *)t32);
    t38 = (t38 & t41);
    t42 = *((unsigned int *)t40);
    t39 = (t39 & t42);
    t43 = (t37 + 4);
    t44 = *((unsigned int *)t37);
    *((unsigned int *)t37) = (t44 | t38);
    t45 = *((unsigned int *)t43);
    *((unsigned int *)t43) = (t45 | t39);
    xsi_driver_vfirst_trans(t33, 0, 12);
    t46 = (t0 + 10120);
    *((int *)t46) = 1;

LAB1:    return;
}

static void Cont_44_4(char *t0)
{
    char t3[8];
    char t4[8];
    char t7[8];
    char t32[8];
    char *t1;
    char *t2;
    char *t5;
    char *t6;
    char *t8;
    char *t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;
    unsigned int t17;
    unsigned int t18;
    unsigned int t19;
    unsigned int t20;
    unsigned int t21;
    char *t22;
    char *t23;
    unsigned int t24;
    unsigned int t25;
    unsigned int t26;
    char *t27;
    unsigned int t28;
    unsigned int t29;
    unsigned int t30;
    unsigned int t31;
    char *t33;
    char *t34;
    char *t35;
    char *t36;
    char *t37;
    unsigned int t38;
    unsigned int t39;
    unsigned int t40;
    unsigned int t41;
    unsigned int t42;
    unsigned int t43;
    char *t44;
    char *t45;
    char *t46;
    char *t47;
    char *t48;
    unsigned int t49;
    unsigned int t50;
    char *t51;
    unsigned int t52;
    unsigned int t53;
    char *t54;
    unsigned int t55;
    unsigned int t56;
    char *t57;

LAB0:    t1 = (t0 + 8512U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(44, ng0);
    t2 = (t0 + 5488);
    t5 = (t2 + 56U);
    t6 = *((char **)t5);
    memset(t7, 0, 8);
    t8 = (t7 + 4);
    t9 = (t6 + 4);
    t10 = *((unsigned int *)t6);
    t11 = (t10 >> 11);
    t12 = (t11 & 1);
    *((unsigned int *)t7) = t12;
    t13 = *((unsigned int *)t9);
    t14 = (t13 >> 11);
    t15 = (t14 & 1);
    *((unsigned int *)t8) = t15;
    memset(t4, 0, 8);
    t16 = (t7 + 4);
    t17 = *((unsigned int *)t16);
    t18 = (~(t17));
    t19 = *((unsigned int *)t7);
    t20 = (t19 & t18);
    t21 = (t20 & 1U);
    if (t21 != 0)
        goto LAB4;

LAB5:    if (*((unsigned int *)t16) != 0)
        goto LAB6;

LAB7:    t23 = (t4 + 4);
    t24 = *((unsigned int *)t4);
    t25 = *((unsigned int *)t23);
    t26 = (t24 || t25);
    if (t26 > 0)
        goto LAB8;

LAB9:    t28 = *((unsigned int *)t4);
    t29 = (~(t28));
    t30 = *((unsigned int *)t23);
    t31 = (t29 || t30);
    if (t31 > 0)
        goto LAB10;

LAB11:    if (*((unsigned int *)t23) > 0)
        goto LAB12;

LAB13:    if (*((unsigned int *)t4) > 0)
        goto LAB14;

LAB15:    memcpy(t3, t32, 8);

LAB16:    t44 = (t0 + 10536);
    t45 = (t44 + 56U);
    t46 = *((char **)t45);
    t47 = (t46 + 56U);
    t48 = *((char **)t47);
    memset(t48, 0, 8);
    t49 = 4095U;
    t50 = t49;
    t51 = (t3 + 4);
    t52 = *((unsigned int *)t3);
    t49 = (t49 & t52);
    t53 = *((unsigned int *)t51);
    t50 = (t50 & t53);
    t54 = (t48 + 4);
    t55 = *((unsigned int *)t48);
    *((unsigned int *)t48) = (t55 | t49);
    t56 = *((unsigned int *)t54);
    *((unsigned int *)t54) = (t56 | t50);
    xsi_driver_vfirst_trans(t44, 0, 11);
    t57 = (t0 + 10136);
    *((int *)t57) = 1;

LAB1:    return;
LAB4:    *((unsigned int *)t4) = 1;
    goto LAB7;

LAB6:    t22 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t22) = 1;
    goto LAB7;

LAB8:    t27 = ((char*)((ng1)));
    goto LAB9;

LAB10:    t33 = (t0 + 5488);
    t34 = (t33 + 56U);
    t35 = *((char **)t34);
    memset(t32, 0, 8);
    t36 = (t32 + 4);
    t37 = (t35 + 4);
    t38 = *((unsigned int *)t35);
    t39 = (t38 >> 0);
    *((unsigned int *)t32) = t39;
    t40 = *((unsigned int *)t37);
    t41 = (t40 >> 0);
    *((unsigned int *)t36) = t41;
    t42 = *((unsigned int *)t32);
    *((unsigned int *)t32) = (t42 & 4095U);
    t43 = *((unsigned int *)t36);
    *((unsigned int *)t36) = (t43 & 4095U);
    goto LAB11;

LAB12:    xsi_vlog_unsigned_bit_combine(t3, 12, t27, 12, t32, 12);
    goto LAB16;

LAB14:    memcpy(t3, t27, 8);
    goto LAB16;

}

static void Cont_45_5(char *t0)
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
    unsigned int t13;
    char *t14;
    char *t15;
    char *t16;
    char *t17;
    char *t18;
    unsigned int t19;
    unsigned int t20;
    char *t21;
    unsigned int t22;
    unsigned int t23;
    char *t24;
    unsigned int t25;
    unsigned int t26;
    char *t27;

LAB0:    t1 = (t0 + 8760U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(45, ng0);
    t2 = (t0 + 5488);
    t4 = (t2 + 56U);
    t5 = *((char **)t4);
    memset(t3, 0, 8);
    t6 = (t3 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 0);
    *((unsigned int *)t3) = t9;
    t10 = *((unsigned int *)t7);
    t11 = (t10 >> 0);
    *((unsigned int *)t6) = t11;
    t12 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t12 & 255U);
    t13 = *((unsigned int *)t6);
    *((unsigned int *)t6) = (t13 & 255U);
    t14 = (t0 + 10600);
    t15 = (t14 + 56U);
    t16 = *((char **)t15);
    t17 = (t16 + 56U);
    t18 = *((char **)t17);
    memset(t18, 0, 8);
    t19 = 255U;
    t20 = t19;
    t21 = (t3 + 4);
    t22 = *((unsigned int *)t3);
    t19 = (t19 & t22);
    t23 = *((unsigned int *)t21);
    t20 = (t20 & t23);
    t24 = (t18 + 4);
    t25 = *((unsigned int *)t18);
    *((unsigned int *)t18) = (t25 | t19);
    t26 = *((unsigned int *)t24);
    *((unsigned int *)t24) = (t26 | t20);
    xsi_driver_vfirst_trans(t14, 0, 7);
    t27 = (t0 + 10152);
    *((int *)t27) = 1;

LAB1:    return;
}

static void Cont_46_6(char *t0)
{
    char t19[8];
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;
    int t15;
    char *t16;
    char *t17;
    char *t18;
    char *t20;
    char *t21;
    char *t22;
    char *t23;
    char *t24;
    char *t25;
    char *t26;
    char *t27;
    unsigned int t28;
    unsigned int t29;
    char *t30;
    unsigned int t31;
    unsigned int t32;
    char *t33;
    unsigned int t34;
    unsigned int t35;
    char *t36;

LAB0:    t1 = (t0 + 9008U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(46, ng0);
    t2 = (t0 + 3328U);
    t3 = *((char **)t2);
    t2 = (t0 + 8816);
    t4 = (t0 + 1256);
    t5 = xsi_create_subprogram_invocation(t2, 0, t0, t4, 0, 0);
    t6 = (t0 + 6288);
    xsi_vlogvar_assign_value(t6, t3, 0, 0, 12);

LAB4:    t7 = (t0 + 8912);
    t8 = *((char **)t7);
    t9 = (t8 + 80U);
    t10 = *((char **)t9);
    t11 = (t10 + 272U);
    t12 = *((char **)t11);
    t13 = (t12 + 0U);
    t14 = *((char **)t13);
    t15 = ((int  (*)(char *, char *))t14)(t0, t8);
    if (t15 != 0)
        goto LAB6;

LAB5:    t8 = (t0 + 8912);
    t16 = *((char **)t8);
    t8 = (t0 + 6128);
    t17 = (t8 + 56U);
    t18 = *((char **)t17);
    memcpy(t19, t18, 8);
    t20 = (t0 + 1256);
    t21 = (t0 + 8816);
    t22 = 0;
    xsi_delete_subprogram_invocation(t20, t16, t0, t21, t22);
    t23 = (t0 + 10664);
    t24 = (t23 + 56U);
    t25 = *((char **)t24);
    t26 = (t25 + 56U);
    t27 = *((char **)t26);
    memset(t27, 0, 8);
    t28 = 65535U;
    t29 = t28;
    t30 = (t19 + 4);
    t31 = *((unsigned int *)t19);
    t28 = (t28 & t31);
    t32 = *((unsigned int *)t30);
    t29 = (t29 & t32);
    t33 = (t27 + 4);
    t34 = *((unsigned int *)t27);
    *((unsigned int *)t27) = (t34 | t28);
    t35 = *((unsigned int *)t33);
    *((unsigned int *)t33) = (t35 | t29);
    xsi_driver_vfirst_trans(t23, 0, 15);
    t36 = (t0 + 10168);
    *((int *)t36) = 1;

LAB1:    return;
LAB6:    t7 = (t0 + 9008U);
    *((char **)t7) = &&LAB4;
    goto LAB1;

}

static void Initial_48_7(char *t0)
{
    char *t1;
    char *t2;

LAB0:    xsi_set_current_line(48, ng0);

LAB2:    xsi_set_current_line(49, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 4208);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 2);
    xsi_set_current_line(50, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 4368);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 2);
    xsi_set_current_line(51, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 4528);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 2);
    xsi_set_current_line(52, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 4688);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 2);
    xsi_set_current_line(53, ng0);
    t1 = ((char*)((ng3)));
    t2 = (t0 + 4848);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 24);
    xsi_set_current_line(54, ng0);
    t1 = ((char*)((ng3)));
    t2 = (t0 + 5008);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 24);
    xsi_set_current_line(55, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 5168);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 1);
    xsi_set_current_line(56, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 5328);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 1);
    xsi_set_current_line(57, ng0);
    t1 = ((char*)((ng1)));
    t2 = (t0 + 5488);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 12);
    xsi_set_current_line(58, ng0);
    t1 = ((char*)((ng3)));
    t2 = (t0 + 5648);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 16);
    xsi_set_current_line(59, ng0);
    t1 = ((char*)((ng3)));
    t2 = (t0 + 5808);
    xsi_vlogvar_assign_value(t2, t1, 0, 0, 2);

LAB1:    return;
}

static void Always_62_8(char *t0)
{
    char t4[8];
    char t14[8];
    char t18[8];
    char t44[8];
    char *t1;
    char *t2;
    char *t3;
    char *t5;
    char *t6;
    char *t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    unsigned int t13;
    char *t15;
    char *t16;
    char *t17;
    char *t19;
    char *t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    unsigned int t24;
    unsigned int t25;
    unsigned int t26;
    char *t27;
    unsigned int t28;
    unsigned int t29;
    unsigned int t30;
    unsigned int t31;
    unsigned int t32;
    char *t33;
    char *t34;
    char *t35;
    unsigned int t36;
    unsigned int t37;
    unsigned int t38;
    unsigned int t39;
    unsigned int t40;
    unsigned int t41;
    unsigned int t42;
    unsigned int t43;
    unsigned int t45;
    unsigned int t46;
    unsigned int t47;
    char *t48;
    char *t49;
    char *t50;
    unsigned int t51;
    unsigned int t52;
    unsigned int t53;
    unsigned int t54;
    unsigned int t55;
    unsigned int t56;
    unsigned int t57;
    char *t58;
    char *t59;
    unsigned int t60;
    unsigned int t61;
    unsigned int t62;
    unsigned int t63;
    unsigned int t64;
    unsigned int t65;
    unsigned int t66;
    unsigned int t67;
    int t68;
    int t69;
    unsigned int t70;
    unsigned int t71;
    unsigned int t72;
    unsigned int t73;
    unsigned int t74;
    unsigned int t75;
    char *t76;

LAB0:    t1 = (t0 + 9504U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(62, ng0);
    t2 = (t0 + 10184);
    *((int *)t2) = 1;
    t3 = (t0 + 9536);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(62, ng0);

LAB5:    xsi_set_current_line(63, ng0);
    t5 = (t0 + 2048U);
    t6 = *((char **)t5);
    t5 = (t0 + 2208U);
    t7 = *((char **)t5);
    xsi_vlogtype_concat(t4, 2, 2, 2U, t7, 1, t6, 1);
    t5 = (t0 + 4208);
    xsi_vlogvar_wait_assign_value(t5, t4, 0, 0, 2, 0LL);
    xsi_set_current_line(64, ng0);
    t2 = (t0 + 4208);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t0 + 4368);
    xsi_vlogvar_wait_assign_value(t6, t5, 0, 0, 2, 0LL);
    xsi_set_current_line(66, ng0);
    t2 = (t0 + 4528);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 0);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 0);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4688);
    t16 = (t15 + 56U);
    t17 = *((char **)t16);
    memset(t18, 0, 8);
    t19 = (t18 + 4);
    t20 = (t17 + 4);
    t21 = *((unsigned int *)t17);
    t22 = (t21 >> 0);
    t23 = (t22 & 1);
    *((unsigned int *)t18) = t23;
    t24 = *((unsigned int *)t20);
    t25 = (t24 >> 0);
    t26 = (t25 & 1);
    *((unsigned int *)t19) = t26;
    memset(t14, 0, 8);
    t27 = (t18 + 4);
    t28 = *((unsigned int *)t27);
    t29 = (~(t28));
    t30 = *((unsigned int *)t18);
    t31 = (t30 & t29);
    t32 = (t31 & 1U);
    if (t32 != 0)
        goto LAB9;

LAB7:    if (*((unsigned int *)t27) == 0)
        goto LAB6;

LAB8:    t33 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t33) = 1;

LAB9:    t34 = (t14 + 4);
    t35 = (t18 + 4);
    t36 = *((unsigned int *)t18);
    t37 = (~(t36));
    *((unsigned int *)t14) = t37;
    *((unsigned int *)t34) = 0;
    if (*((unsigned int *)t35) != 0)
        goto LAB11;

LAB10:    t42 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t42 & 1U);
    t43 = *((unsigned int *)t34);
    *((unsigned int *)t34) = (t43 & 1U);
    t45 = *((unsigned int *)t4);
    t46 = *((unsigned int *)t14);
    t47 = (t45 & t46);
    *((unsigned int *)t44) = t47;
    t48 = (t4 + 4);
    t49 = (t14 + 4);
    t50 = (t44 + 4);
    t51 = *((unsigned int *)t48);
    t52 = *((unsigned int *)t49);
    t53 = (t51 | t52);
    *((unsigned int *)t50) = t53;
    t54 = *((unsigned int *)t50);
    t55 = (t54 != 0);
    if (t55 == 1)
        goto LAB12;

LAB13:
LAB14:    t76 = (t0 + 5168);
    xsi_vlogvar_wait_assign_value(t76, t44, 0, 0, 1, 0LL);
    xsi_set_current_line(67, ng0);
    t2 = (t0 + 4528);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 1);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 1);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4688);
    t16 = (t15 + 56U);
    t17 = *((char **)t16);
    memset(t18, 0, 8);
    t19 = (t18 + 4);
    t20 = (t17 + 4);
    t21 = *((unsigned int *)t17);
    t22 = (t21 >> 1);
    t23 = (t22 & 1);
    *((unsigned int *)t18) = t23;
    t24 = *((unsigned int *)t20);
    t25 = (t24 >> 1);
    t26 = (t25 & 1);
    *((unsigned int *)t19) = t26;
    memset(t14, 0, 8);
    t27 = (t18 + 4);
    t28 = *((unsigned int *)t27);
    t29 = (~(t28));
    t30 = *((unsigned int *)t18);
    t31 = (t30 & t29);
    t32 = (t31 & 1U);
    if (t32 != 0)
        goto LAB18;

LAB16:    if (*((unsigned int *)t27) == 0)
        goto LAB15;

LAB17:    t33 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t33) = 1;

LAB18:    t34 = (t14 + 4);
    t35 = (t18 + 4);
    t36 = *((unsigned int *)t18);
    t37 = (~(t36));
    *((unsigned int *)t14) = t37;
    *((unsigned int *)t34) = 0;
    if (*((unsigned int *)t35) != 0)
        goto LAB20;

LAB19:    t42 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t42 & 1U);
    t43 = *((unsigned int *)t34);
    *((unsigned int *)t34) = (t43 & 1U);
    t45 = *((unsigned int *)t4);
    t46 = *((unsigned int *)t14);
    t47 = (t45 & t46);
    *((unsigned int *)t44) = t47;
    t48 = (t4 + 4);
    t49 = (t14 + 4);
    t50 = (t44 + 4);
    t51 = *((unsigned int *)t48);
    t52 = *((unsigned int *)t49);
    t53 = (t51 | t52);
    *((unsigned int *)t50) = t53;
    t54 = *((unsigned int *)t50);
    t55 = (t54 != 0);
    if (t55 == 1)
        goto LAB21;

LAB22:
LAB23:    t76 = (t0 + 5328);
    xsi_vlogvar_wait_assign_value(t76, t44, 0, 0, 1, 0LL);
    xsi_set_current_line(68, ng0);
    t2 = (t0 + 4528);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t0 + 4688);
    xsi_vlogvar_wait_assign_value(t6, t5, 0, 0, 2, 0LL);
    xsi_set_current_line(70, ng0);
    t2 = (t0 + 4368);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 0);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 0);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4528);
    t16 = (t15 + 56U);
    t17 = *((char **)t16);
    memset(t14, 0, 8);
    t19 = (t14 + 4);
    t20 = (t17 + 4);
    t21 = *((unsigned int *)t17);
    t22 = (t21 >> 0);
    t23 = (t22 & 1);
    *((unsigned int *)t14) = t23;
    t24 = *((unsigned int *)t20);
    t25 = (t24 >> 0);
    t26 = (t25 & 1);
    *((unsigned int *)t19) = t26;
    memset(t18, 0, 8);
    t27 = (t4 + 4);
    t33 = (t14 + 4);
    t28 = *((unsigned int *)t4);
    t29 = *((unsigned int *)t14);
    t30 = (t28 ^ t29);
    t31 = *((unsigned int *)t27);
    t32 = *((unsigned int *)t33);
    t36 = (t31 ^ t32);
    t37 = (t30 | t36);
    t38 = *((unsigned int *)t27);
    t39 = *((unsigned int *)t33);
    t40 = (t38 | t39);
    t41 = (~(t40));
    t42 = (t37 & t41);
    if (t42 != 0)
        goto LAB27;

LAB24:    if (t40 != 0)
        goto LAB26;

LAB25:    *((unsigned int *)t18) = 1;

LAB27:    t35 = (t18 + 4);
    t43 = *((unsigned int *)t35);
    t45 = (~(t43));
    t46 = *((unsigned int *)t18);
    t47 = (t46 & t45);
    t51 = (t47 != 0);
    if (t51 > 0)
        goto LAB28;

LAB29:    xsi_set_current_line(72, ng0);
    t2 = (t0 + 4848);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t0 + 608);
    t7 = *((char **)t6);
    t6 = ((char*)((ng12)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_minus(t4, 32, t7, 32, t6, 32);
    memset(t14, 0, 8);
    t15 = (t5 + 4);
    if (*((unsigned int *)t15) != 0)
        goto LAB33;

LAB32:    t16 = (t4 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB33;

LAB36:    if (*((unsigned int *)t5) < *((unsigned int *)t4))
        goto LAB35;

LAB34:    *((unsigned int *)t14) = 1;

LAB35:    t19 = (t14 + 4);
    t8 = *((unsigned int *)t19);
    t9 = (~(t8));
    t10 = *((unsigned int *)t14);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB37;

LAB38:    xsi_set_current_line(75, ng0);

LAB43:    xsi_set_current_line(76, ng0);
    t2 = (t0 + 4848);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = ((char*)((ng13)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_add(t4, 24, t5, 24, t6, 24);
    t7 = (t0 + 4848);
    xsi_vlogvar_wait_assign_value(t7, t4, 0, 0, 24, 0LL);

LAB39:
LAB30:    xsi_set_current_line(79, ng0);
    t2 = (t0 + 4368);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 1);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 1);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4528);
    t16 = (t15 + 56U);
    t17 = *((char **)t16);
    memset(t14, 0, 8);
    t19 = (t14 + 4);
    t20 = (t17 + 4);
    t21 = *((unsigned int *)t17);
    t22 = (t21 >> 1);
    t23 = (t22 & 1);
    *((unsigned int *)t14) = t23;
    t24 = *((unsigned int *)t20);
    t25 = (t24 >> 1);
    t26 = (t25 & 1);
    *((unsigned int *)t19) = t26;
    memset(t18, 0, 8);
    t27 = (t4 + 4);
    t33 = (t14 + 4);
    t28 = *((unsigned int *)t4);
    t29 = *((unsigned int *)t14);
    t30 = (t28 ^ t29);
    t31 = *((unsigned int *)t27);
    t32 = *((unsigned int *)t33);
    t36 = (t31 ^ t32);
    t37 = (t30 | t36);
    t38 = *((unsigned int *)t27);
    t39 = *((unsigned int *)t33);
    t40 = (t38 | t39);
    t41 = (~(t40));
    t42 = (t37 & t41);
    if (t42 != 0)
        goto LAB47;

LAB44:    if (t40 != 0)
        goto LAB46;

LAB45:    *((unsigned int *)t18) = 1;

LAB47:    t35 = (t18 + 4);
    t43 = *((unsigned int *)t35);
    t45 = (~(t43));
    t46 = *((unsigned int *)t18);
    t47 = (t46 & t45);
    t51 = (t47 != 0);
    if (t51 > 0)
        goto LAB48;

LAB49:    xsi_set_current_line(81, ng0);
    t2 = (t0 + 5008);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t0 + 608);
    t7 = *((char **)t6);
    t6 = ((char*)((ng12)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_minus(t4, 32, t7, 32, t6, 32);
    memset(t14, 0, 8);
    t15 = (t5 + 4);
    if (*((unsigned int *)t15) != 0)
        goto LAB53;

LAB52:    t16 = (t4 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB53;

LAB56:    if (*((unsigned int *)t5) < *((unsigned int *)t4))
        goto LAB55;

LAB54:    *((unsigned int *)t14) = 1;

LAB55:    t19 = (t14 + 4);
    t8 = *((unsigned int *)t19);
    t9 = (~(t8));
    t10 = *((unsigned int *)t14);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB57;

LAB58:    xsi_set_current_line(84, ng0);

LAB63:    xsi_set_current_line(85, ng0);
    t2 = (t0 + 5008);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = ((char*)((ng13)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_add(t4, 24, t5, 24, t6, 24);
    t7 = (t0 + 5008);
    xsi_vlogvar_wait_assign_value(t7, t4, 0, 0, 24, 0LL);

LAB59:
LAB50:    xsi_set_current_line(88, ng0);
    t2 = (t0 + 5328);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t5 + 4);
    t8 = *((unsigned int *)t6);
    t9 = (~(t8));
    t10 = *((unsigned int *)t5);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB64;

LAB65:    xsi_set_current_line(90, ng0);
    t2 = (t0 + 5168);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t5 + 4);
    t8 = *((unsigned int *)t6);
    t9 = (~(t8));
    t10 = *((unsigned int *)t5);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB68;

LAB69:
LAB70:
LAB66:    xsi_set_current_line(99, ng0);
    t2 = (t0 + 5648);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = (t0 + 744);
    t7 = *((char **)t6);
    t6 = ((char*)((ng12)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_minus(t4, 32, t7, 32, t6, 32);
    memset(t14, 0, 8);
    t15 = (t5 + 4);
    if (*((unsigned int *)t15) != 0)
        goto LAB79;

LAB78:    t16 = (t4 + 4);
    if (*((unsigned int *)t16) != 0)
        goto LAB79;

LAB82:    if (*((unsigned int *)t5) < *((unsigned int *)t4))
        goto LAB81;

LAB80:    *((unsigned int *)t14) = 1;

LAB81:    t19 = (t14 + 4);
    t8 = *((unsigned int *)t19);
    t9 = (~(t8));
    t10 = *((unsigned int *)t14);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB83;

LAB84:    xsi_set_current_line(102, ng0);

LAB87:    xsi_set_current_line(103, ng0);
    t2 = (t0 + 5648);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = ((char*)((ng13)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_add(t4, 16, t5, 16, t6, 16);
    t7 = (t0 + 5648);
    xsi_vlogvar_wait_assign_value(t7, t4, 0, 0, 16, 0LL);

LAB85:    goto LAB2;

LAB6:    *((unsigned int *)t14) = 1;
    goto LAB9;

LAB11:    t38 = *((unsigned int *)t14);
    t39 = *((unsigned int *)t35);
    *((unsigned int *)t14) = (t38 | t39);
    t40 = *((unsigned int *)t34);
    t41 = *((unsigned int *)t35);
    *((unsigned int *)t34) = (t40 | t41);
    goto LAB10;

LAB12:    t56 = *((unsigned int *)t44);
    t57 = *((unsigned int *)t50);
    *((unsigned int *)t44) = (t56 | t57);
    t58 = (t4 + 4);
    t59 = (t14 + 4);
    t60 = *((unsigned int *)t4);
    t61 = (~(t60));
    t62 = *((unsigned int *)t58);
    t63 = (~(t62));
    t64 = *((unsigned int *)t14);
    t65 = (~(t64));
    t66 = *((unsigned int *)t59);
    t67 = (~(t66));
    t68 = (t61 & t63);
    t69 = (t65 & t67);
    t70 = (~(t68));
    t71 = (~(t69));
    t72 = *((unsigned int *)t50);
    *((unsigned int *)t50) = (t72 & t70);
    t73 = *((unsigned int *)t50);
    *((unsigned int *)t50) = (t73 & t71);
    t74 = *((unsigned int *)t44);
    *((unsigned int *)t44) = (t74 & t70);
    t75 = *((unsigned int *)t44);
    *((unsigned int *)t44) = (t75 & t71);
    goto LAB14;

LAB15:    *((unsigned int *)t14) = 1;
    goto LAB18;

LAB20:    t38 = *((unsigned int *)t14);
    t39 = *((unsigned int *)t35);
    *((unsigned int *)t14) = (t38 | t39);
    t40 = *((unsigned int *)t34);
    t41 = *((unsigned int *)t35);
    *((unsigned int *)t34) = (t40 | t41);
    goto LAB19;

LAB21:    t56 = *((unsigned int *)t44);
    t57 = *((unsigned int *)t50);
    *((unsigned int *)t44) = (t56 | t57);
    t58 = (t4 + 4);
    t59 = (t14 + 4);
    t60 = *((unsigned int *)t4);
    t61 = (~(t60));
    t62 = *((unsigned int *)t58);
    t63 = (~(t62));
    t64 = *((unsigned int *)t14);
    t65 = (~(t64));
    t66 = *((unsigned int *)t59);
    t67 = (~(t66));
    t68 = (t61 & t63);
    t69 = (t65 & t67);
    t70 = (~(t68));
    t71 = (~(t69));
    t72 = *((unsigned int *)t50);
    *((unsigned int *)t50) = (t72 & t70);
    t73 = *((unsigned int *)t50);
    *((unsigned int *)t50) = (t73 & t71);
    t74 = *((unsigned int *)t44);
    *((unsigned int *)t44) = (t74 & t70);
    t75 = *((unsigned int *)t44);
    *((unsigned int *)t44) = (t75 & t71);
    goto LAB23;

LAB26:    t34 = (t18 + 4);
    *((unsigned int *)t18) = 1;
    *((unsigned int *)t34) = 1;
    goto LAB27;

LAB28:    xsi_set_current_line(70, ng0);

LAB31:    xsi_set_current_line(71, ng0);
    t48 = ((char*)((ng3)));
    t49 = (t0 + 4848);
    xsi_vlogvar_wait_assign_value(t49, t48, 0, 0, 24, 0LL);
    goto LAB30;

LAB33:    t17 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t17) = 1;
    goto LAB35;

LAB37:    xsi_set_current_line(72, ng0);

LAB40:    xsi_set_current_line(73, ng0);
    t20 = ((char*)((ng3)));
    t27 = (t0 + 4848);
    xsi_vlogvar_wait_assign_value(t27, t20, 0, 0, 24, 0LL);
    xsi_set_current_line(74, ng0);
    t2 = (t0 + 4368);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 0);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 0);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4528);
    t16 = (t0 + 4528);
    t17 = (t16 + 72U);
    t19 = *((char **)t17);
    t20 = ((char*)((ng3)));
    xsi_vlog_generic_convert_bit_index(t14, t19, 2, t20, 32, 1);
    t27 = (t14 + 4);
    t21 = *((unsigned int *)t27);
    t68 = (!(t21));
    if (t68 == 1)
        goto LAB41;

LAB42:    goto LAB39;

LAB41:    xsi_vlogvar_wait_assign_value(t15, t4, 0, *((unsigned int *)t14), 1, 0LL);
    goto LAB42;

LAB46:    t34 = (t18 + 4);
    *((unsigned int *)t18) = 1;
    *((unsigned int *)t34) = 1;
    goto LAB47;

LAB48:    xsi_set_current_line(79, ng0);

LAB51:    xsi_set_current_line(80, ng0);
    t48 = ((char*)((ng3)));
    t49 = (t0 + 5008);
    xsi_vlogvar_wait_assign_value(t49, t48, 0, 0, 24, 0LL);
    goto LAB50;

LAB53:    t17 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t17) = 1;
    goto LAB55;

LAB57:    xsi_set_current_line(81, ng0);

LAB60:    xsi_set_current_line(82, ng0);
    t20 = ((char*)((ng3)));
    t27 = (t0 + 5008);
    xsi_vlogvar_wait_assign_value(t27, t20, 0, 0, 24, 0LL);
    xsi_set_current_line(83, ng0);
    t2 = (t0 + 4368);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    memset(t4, 0, 8);
    t6 = (t4 + 4);
    t7 = (t5 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (t8 >> 1);
    t10 = (t9 & 1);
    *((unsigned int *)t4) = t10;
    t11 = *((unsigned int *)t7);
    t12 = (t11 >> 1);
    t13 = (t12 & 1);
    *((unsigned int *)t6) = t13;
    t15 = (t0 + 4528);
    t16 = (t0 + 4528);
    t17 = (t16 + 72U);
    t19 = *((char **)t17);
    t20 = ((char*)((ng12)));
    xsi_vlog_generic_convert_bit_index(t14, t19, 2, t20, 32, 1);
    t27 = (t14 + 4);
    t21 = *((unsigned int *)t27);
    t68 = (!(t21));
    if (t68 == 1)
        goto LAB61;

LAB62:    goto LAB59;

LAB61:    xsi_vlogvar_wait_assign_value(t15, t4, 0, *((unsigned int *)t14), 1, 0LL);
    goto LAB62;

LAB64:    xsi_set_current_line(88, ng0);

LAB67:    xsi_set_current_line(89, ng0);
    t7 = ((char*)((ng1)));
    t15 = (t0 + 5488);
    xsi_vlogvar_wait_assign_value(t15, t7, 0, 0, 12, 0LL);
    goto LAB66;

LAB68:    xsi_set_current_line(90, ng0);

LAB71:    xsi_set_current_line(91, ng0);
    t7 = (t0 + 3168U);
    t15 = *((char **)t7);
    t7 = ((char*)((ng14)));
    memset(t4, 0, 8);
    xsi_vlog_signed_greater(t4, 13, t15, 13, t7, 13);
    t16 = (t4 + 4);
    t13 = *((unsigned int *)t16);
    t21 = (~(t13));
    t22 = *((unsigned int *)t4);
    t23 = (t22 & t21);
    t24 = (t23 != 0);
    if (t24 > 0)
        goto LAB72;

LAB73:    xsi_set_current_line(93, ng0);
    t2 = (t0 + 3168U);
    t3 = *((char **)t2);
    t2 = ((char*)((ng15)));
    memset(t4, 0, 8);
    xsi_vlog_signed_unary_minus(t4, 13, t2, 13);
    memset(t14, 0, 8);
    xsi_vlog_signed_less(t14, 13, t3, 13, t4, 13);
    t5 = (t14 + 4);
    t8 = *((unsigned int *)t5);
    t9 = (~(t8));
    t10 = *((unsigned int *)t14);
    t11 = (t10 & t9);
    t12 = (t11 != 0);
    if (t12 > 0)
        goto LAB75;

LAB76:    xsi_set_current_line(96, ng0);
    t2 = (t0 + 3168U);
    t3 = *((char **)t2);
    memset(t4, 0, 8);
    t2 = (t4 + 4);
    t5 = (t3 + 4);
    t8 = *((unsigned int *)t3);
    t9 = (t8 >> 0);
    *((unsigned int *)t4) = t9;
    t10 = *((unsigned int *)t5);
    t11 = (t10 >> 0);
    *((unsigned int *)t2) = t11;
    t12 = *((unsigned int *)t4);
    *((unsigned int *)t4) = (t12 & 4095U);
    t13 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t13 & 4095U);
    t6 = (t0 + 5488);
    xsi_vlogvar_wait_assign_value(t6, t4, 0, 0, 12, 0LL);

LAB77:
LAB74:    goto LAB70;

LAB72:    xsi_set_current_line(92, ng0);
    t17 = ((char*)((ng14)));
    t19 = (t0 + 5488);
    xsi_vlogvar_wait_assign_value(t19, t17, 0, 0, 12, 0LL);
    goto LAB74;

LAB75:    xsi_set_current_line(94, ng0);
    t6 = ((char*)((ng15)));
    memset(t18, 0, 8);
    xsi_vlog_signed_unary_minus(t18, 12, t6, 12);
    t7 = (t0 + 5488);
    xsi_vlogvar_wait_assign_value(t7, t18, 0, 0, 12, 0LL);
    goto LAB77;

LAB79:    t17 = (t14 + 4);
    *((unsigned int *)t14) = 1;
    *((unsigned int *)t17) = 1;
    goto LAB81;

LAB83:    xsi_set_current_line(99, ng0);

LAB86:    xsi_set_current_line(100, ng0);
    t20 = ((char*)((ng3)));
    t27 = (t0 + 5648);
    xsi_vlogvar_wait_assign_value(t27, t20, 0, 0, 16, 0LL);
    xsi_set_current_line(101, ng0);
    t2 = (t0 + 5808);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);
    t6 = ((char*)((ng13)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_add(t4, 2, t5, 2, t6, 2);
    t7 = (t0 + 5808);
    xsi_vlogvar_wait_assign_value(t7, t4, 0, 0, 2, 0LL);
    goto LAB85;

}

static void Always_107_9(char *t0)
{
    char t9[8];
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    int t6;
    char *t7;
    char *t8;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    char *t16;

LAB0:    t1 = (t0 + 9752U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(107, ng0);
    t2 = (t0 + 10200);
    *((int *)t2) = 1;
    t3 = (t0 + 9784);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(107, ng0);

LAB5:    xsi_set_current_line(108, ng0);
    t4 = ((char*)((ng16)));
    t5 = (t0 + 4048);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 4);
    xsi_set_current_line(109, ng0);
    t2 = ((char*)((ng17)));
    t3 = (t0 + 3888);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);
    xsi_set_current_line(110, ng0);
    t2 = ((char*)((ng1)));
    t3 = (t0 + 5968);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 4);
    xsi_set_current_line(112, ng0);
    t2 = (t0 + 5808);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);

LAB6:    t5 = ((char*)((ng1)));
    t6 = xsi_vlog_unsigned_case_compare(t4, 2, t5, 2);
    if (t6 == 1)
        goto LAB7;

LAB8:    t2 = ((char*)((ng13)));
    t6 = xsi_vlog_unsigned_case_compare(t4, 2, t2, 2);
    if (t6 == 1)
        goto LAB9;

LAB10:    t2 = ((char*)((ng20)));
    t6 = xsi_vlog_unsigned_case_compare(t4, 2, t2, 2);
    if (t6 == 1)
        goto LAB11;

LAB12:    t2 = ((char*)((ng5)));
    t6 = xsi_vlog_unsigned_case_compare(t4, 2, t2, 2);
    if (t6 == 1)
        goto LAB13;

LAB14:
LAB15:    xsi_set_current_line(131, ng0);
    t2 = (t0 + 5968);
    t3 = (t2 + 56U);
    t5 = *((char **)t3);

LAB20:    t7 = ((char*)((ng1)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t7, 4);
    if (t6 == 1)
        goto LAB21;

LAB22:    t2 = ((char*)((ng13)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB23;

LAB24:    t2 = ((char*)((ng20)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB25;

LAB26:    t2 = ((char*)((ng5)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB27;

LAB28:    t2 = ((char*)((ng25)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB29;

LAB30:    t2 = ((char*)((ng27)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB31;

LAB32:    t2 = ((char*)((ng29)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB33;

LAB34:    t2 = ((char*)((ng22)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB35;

LAB36:    t2 = ((char*)((ng32)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB37;

LAB38:    t2 = ((char*)((ng33)));
    t6 = xsi_vlog_unsigned_case_compare(t5, 4, t2, 4);
    if (t6 == 1)
        goto LAB39;

LAB40:
LAB42:
LAB41:    xsi_set_current_line(142, ng0);
    t2 = ((char*)((ng17)));
    t3 = (t0 + 3888);
    xsi_vlogvar_assign_value(t3, t2, 0, 0, 8);

LAB43:    goto LAB2;

LAB7:    xsi_set_current_line(113, ng0);

LAB16:    xsi_set_current_line(114, ng0);
    t7 = ((char*)((ng18)));
    t8 = (t0 + 4048);
    xsi_vlogvar_assign_value(t8, t7, 0, 0, 4);
    xsi_set_current_line(115, ng0);
    t2 = (t0 + 3488U);
    t3 = *((char **)t2);
    memset(t9, 0, 8);
    t2 = (t9 + 4);
    t5 = (t3 + 4);
    t10 = *((unsigned int *)t3);
    t11 = (t10 >> 0);
    *((unsigned int *)t9) = t11;
    t12 = *((unsigned int *)t5);
    t13 = (t12 >> 0);
    *((unsigned int *)t2) = t13;
    t14 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t14 & 15U);
    t15 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t15 & 15U);
    t7 = (t0 + 5968);
    xsi_vlogvar_assign_value(t7, t9, 0, 0, 4);
    goto LAB15;

LAB9:    xsi_set_current_line(117, ng0);

LAB17:    xsi_set_current_line(118, ng0);
    t3 = ((char*)((ng19)));
    t5 = (t0 + 4048);
    xsi_vlogvar_assign_value(t5, t3, 0, 0, 4);
    xsi_set_current_line(119, ng0);
    t2 = (t0 + 3488U);
    t3 = *((char **)t2);
    memset(t9, 0, 8);
    t2 = (t9 + 4);
    t5 = (t3 + 4);
    t10 = *((unsigned int *)t3);
    t11 = (t10 >> 4);
    *((unsigned int *)t9) = t11;
    t12 = *((unsigned int *)t5);
    t13 = (t12 >> 4);
    *((unsigned int *)t2) = t13;
    t14 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t14 & 15U);
    t15 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t15 & 15U);
    t7 = (t0 + 5968);
    xsi_vlogvar_assign_value(t7, t9, 0, 0, 4);
    goto LAB15;

LAB11:    xsi_set_current_line(121, ng0);

LAB18:    xsi_set_current_line(122, ng0);
    t3 = ((char*)((ng21)));
    t5 = (t0 + 4048);
    xsi_vlogvar_assign_value(t5, t3, 0, 0, 4);
    xsi_set_current_line(123, ng0);
    t2 = (t0 + 3488U);
    t3 = *((char **)t2);
    memset(t9, 0, 8);
    t2 = (t9 + 4);
    t5 = (t3 + 4);
    t10 = *((unsigned int *)t3);
    t11 = (t10 >> 8);
    *((unsigned int *)t9) = t11;
    t12 = *((unsigned int *)t5);
    t13 = (t12 >> 8);
    *((unsigned int *)t2) = t13;
    t14 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t14 & 15U);
    t15 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t15 & 15U);
    t7 = (t0 + 5968);
    xsi_vlogvar_assign_value(t7, t9, 0, 0, 4);
    goto LAB15;

LAB13:    xsi_set_current_line(125, ng0);

LAB19:    xsi_set_current_line(126, ng0);
    t3 = ((char*)((ng22)));
    t5 = (t0 + 4048);
    xsi_vlogvar_assign_value(t5, t3, 0, 0, 4);
    xsi_set_current_line(127, ng0);
    t2 = (t0 + 3488U);
    t3 = *((char **)t2);
    memset(t9, 0, 8);
    t2 = (t9 + 4);
    t5 = (t3 + 4);
    t10 = *((unsigned int *)t3);
    t11 = (t10 >> 12);
    *((unsigned int *)t9) = t11;
    t12 = *((unsigned int *)t5);
    t13 = (t12 >> 12);
    *((unsigned int *)t2) = t13;
    t14 = *((unsigned int *)t9);
    *((unsigned int *)t9) = (t14 & 15U);
    t15 = *((unsigned int *)t2);
    *((unsigned int *)t2) = (t15 & 15U);
    t7 = (t0 + 5968);
    xsi_vlogvar_assign_value(t7, t9, 0, 0, 4);
    goto LAB15;

LAB21:    xsi_set_current_line(132, ng0);
    t8 = ((char*)((ng5)));
    t16 = (t0 + 3888);
    xsi_vlogvar_assign_value(t16, t8, 0, 0, 8);
    goto LAB43;

LAB23:    xsi_set_current_line(133, ng0);
    t3 = ((char*)((ng23)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB25:    xsi_set_current_line(134, ng0);
    t3 = ((char*)((ng24)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB27:    xsi_set_current_line(135, ng0);
    t3 = ((char*)((ng19)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB29:    xsi_set_current_line(136, ng0);
    t3 = ((char*)((ng26)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB31:    xsi_set_current_line(137, ng0);
    t3 = ((char*)((ng28)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB33:    xsi_set_current_line(138, ng0);
    t3 = ((char*)((ng30)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB35:    xsi_set_current_line(139, ng0);
    t3 = ((char*)((ng31)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB37:    xsi_set_current_line(140, ng0);
    t3 = ((char*)((ng13)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

LAB39:    xsi_set_current_line(141, ng0);
    t3 = ((char*)((ng33)));
    t7 = (t0 + 3888);
    xsi_vlogvar_assign_value(t7, t3, 0, 0, 8);
    goto LAB43;

}


extern void work_m_11784496803647641340_2347634424_init()
{
	static char *pe[] = {(void *)Cont_39_0,(void *)Cont_40_1,(void *)Cont_41_2,(void *)Cont_42_3,(void *)Cont_44_4,(void *)Cont_45_5,(void *)Cont_46_6,(void *)Initial_48_7,(void *)Always_62_8,(void *)Always_107_9};
	static char *se[] = {(void *)sp_bin_to_bcd};
	xsi_register_didat("work_m_11784496803647641340_2347634424", "isim/NPU_tb_isim_beh.exe.sim/work/m_11784496803647641340_2347634424.didat");
	xsi_register_executes(pe);
	xsi_register_subprogram_executes(se);
}
