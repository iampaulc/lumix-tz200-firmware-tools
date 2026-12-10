// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 6

// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x008464f0) */

void NotUsed(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar1;
  undefined1 *unaff_r9;
  undefined1 *puVar2;
  int unaff_r10;
  int iVar3;
  int unaff_r11;
  int *in_r12;
  int *piVar4;
  undefined1 uVar5;
  int unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr2;
  undefined4 in_cr3;
  
  uVar5 = 0;
  puVar2 = unaff_r9;
  if (!in_ZR && in_NG == in_OV) {
    puVar2 = unaff_r9 + -0x70e;
    uVar5 = *unaff_r9;
  }
  if (!in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = unaff_r10;
  if (!in_ZR && in_NG == true) {
    *param_2 = unaff_lr;
    param_2[-1] = unaff_r11;
    param_2[-2] = unaff_r10;
    param_2[-3] = (int)puVar2;
    param_2[-4] = (int)unaff_r8;
    param_2[-5] = unaff_r7;
    param_2[-6] = unaff_r6;
    param_2[-7] = unaff_r4;
    param_2[-8] = param_4;
    param_2[-9] = (int)param_3;
    param_2 = *(int **)(unaff_r10 + 8);
    param_3 = *(int **)(unaff_r10 + 0xc);
    param_4 = *(int *)(unaff_r10 + 0x10);
    unaff_r8 = *(int **)(unaff_r10 + 0x14);
    puVar2 = *(undefined1 **)(unaff_r10 + 0x18);
    iVar3 = *(int *)(unaff_r10 + 0x1c);
    unaff_r11 = *(int *)(unaff_r10 + 0x20);
    uVar5 = (undefined1)*(undefined4 *)(unaff_r10 + 0x24);
  }
  if (in_NG) {
    DAT_00846aea = unaff_r7;
  }
  if (in_ZR || in_NG != true) {
    coprocessor_moveto(5,2,3,in_r12,in_cr3,in_cr2);
  }
  if (in_ZR) {
    software_interrupt(0x24d5e);
  }
  if (in_CY) {
    software_interrupt(0x8cda6e);
    uRam008464e4 = uVar5;
  }
  if (in_NG == true) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CY) {
    *unaff_r8 = unaff_lr;
    unaff_r8[-1] = (int)in_r12;
    unaff_r8[-2] = unaff_r11;
    unaff_r8[-3] = iVar3;
    unaff_r8[-4] = (int)puVar2;
    unaff_r8[-5] = unaff_r7;
    unaff_r8[-6] = unaff_r6;
    unaff_r8[-7] = unaff_r5;
    unaff_r8[-8] = param_4;
    unaff_r8[-9] = (int)param_3;
  }
  if (in_NG) {
    param_3 = (int *)((int)param_3 + 0x63a);
  }
  iVar1 = *param_3;
  piVar4 = in_r12;
  if (in_NG) {
    piVar4 = in_r12 + iVar1 * 0x8000;
    iVar1 = *in_r12;
  }
  *(char *)(iVar3 + -0x873) = (char)param_4;
  if (!in_ZR && in_NG == in_OV) {
    software_interrupt(0x9fa6d7);
  }
  if (in_ZR) {
    *piVar4 = (int)param_2;
    piVar4[1] = iVar1;
    piVar4[2] = (int)puVar2;
    piVar4[3] = (int)piVar4;
    piVar4[4] = unaff_lr;
    piVar4[5] = 0x846510;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=72) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x008464f0) */

void IRQ(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar1;
  int unaff_r9;
  int unaff_r10;
  int iVar2;
  int unaff_r11;
  int *in_r12;
  int *piVar3;
  undefined1 uVar4;
  int unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr2;
  undefined4 in_cr3;
  
  uVar4 = 0;
  if (!in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = unaff_r10;
  if (!in_ZR && in_NG == true) {
    *param_2 = unaff_lr;
    param_2[-1] = unaff_r11;
    param_2[-2] = unaff_r10;
    param_2[-3] = unaff_r9;
    param_2[-4] = (int)unaff_r8;
    param_2[-5] = unaff_r7;
    param_2[-6] = unaff_r6;
    param_2[-7] = unaff_r4;
    param_2[-8] = param_4;
    param_2[-9] = (int)param_3;
    param_2 = *(int **)(unaff_r10 + 8);
    param_3 = *(int **)(unaff_r10 + 0xc);
    param_4 = *(int *)(unaff_r10 + 0x10);
    unaff_r8 = *(int **)(unaff_r10 + 0x14);
    unaff_r9 = *(int *)(unaff_r10 + 0x18);
    iVar2 = *(int *)(unaff_r10 + 0x1c);
    unaff_r11 = *(int *)(unaff_r10 + 0x20);
    uVar4 = (undefined1)*(undefined4 *)(unaff_r10 + 0x24);
  }
  if (in_NG) {
    DAT_00846aea = unaff_r7;
  }
  if (in_ZR || in_NG != true) {
    coprocessor_moveto(5,2,3,in_r12,in_cr3,in_cr2);
  }
  if (in_ZR) {
    software_interrupt(0x24d5e);
  }
  if (in_CY) {
    software_interrupt(0x8cda6e);
    uRam008464e4 = uVar4;
  }
  if (in_NG == true) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CY) {
    *unaff_r8 = unaff_lr;
    unaff_r8[-1] = (int)in_r12;
    unaff_r8[-2] = unaff_r11;
    unaff_r8[-3] = iVar2;
    unaff_r8[-4] = unaff_r9;
    unaff_r8[-5] = unaff_r7;
    unaff_r8[-6] = unaff_r6;
    unaff_r8[-7] = unaff_r5;
    unaff_r8[-8] = param_4;
    unaff_r8[-9] = (int)param_3;
  }
  if (in_NG) {
    param_3 = (int *)((int)param_3 + 0x63a);
  }
  iVar1 = *param_3;
  piVar3 = in_r12;
  if (in_NG) {
    piVar3 = in_r12 + iVar1 * 0x8000;
    iVar1 = *in_r12;
  }
  *(char *)(iVar2 + -0x873) = (char)param_4;
  if (!in_ZR && in_NG == in_OV) {
    software_interrupt(0x9fa6d7);
  }
  if (in_ZR) {
    *piVar3 = (int)param_2;
    piVar3[1] = iVar1;
    piVar3[2] = unaff_r9;
    piVar3[3] = (int)piVar3;
    piVar3[4] = unaff_lr;
    piVar3[5] = 0x846510;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0044843c @ 0x0044843c (size=36) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0044843c(void)

{
  undefined4 uVar1;
  undefined8 *unaff_r7;
  undefined8 *puVar2;
  undefined1 unaff_r8;
  undefined4 *unaff_r11;
  int extraout_r12;
  int extraout_r12_00;
  int iVar3;
  int unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr7;
  undefined8 uVar4;
  
  if ((bool)in_ZR || in_NG != in_OV) {
    unaff_lr = 0x448440;
    func_0x01f7cac8();
  }
  if (in_NG == in_OV) {
    unaff_r7 = (undefined8 *)((int)unaff_r7 + -0x4cf);
    *(undefined1 *)unaff_r7 = unaff_r8;
  }
  else {
    coprocessor_store(8,in_cr7,unaff_lr + 0x3fc);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    func_0xff65f4e4();
  }
  uVar4 = func_0x02366544();
  puVar2 = unaff_r7;
  if (!(bool)in_CY) {
    puVar2 = unaff_r7 + 2;
    uVar4 = *unaff_r7;
  }
  uVar1 = (undefined4)uVar4;
  iVar3 = extraout_r12;
  if ((bool)in_ZR) {
    uVar1 = func_0x009e49e8(uVar1,(int)((ulonglong)uVar4 >> 0x20));
    iVar3 = extraout_r12_00;
  }
  if ((bool)in_NG) {
    unaff_r11 = (undefined4 *)(iVar3 + (0x448460 >> ((uint)puVar2 & 0xff)));
  }
  if (in_NG == in_OV) {
    *unaff_r11 = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


