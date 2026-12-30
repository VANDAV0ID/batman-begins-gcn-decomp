// @match GC_Check_Reset_Button__Fv
// 0x802C5328, 72 bytes: GC_Check_Reset_Button(void)
extern "C" unsigned char lbl_803FBB44;
extern "C" unsigned char Reset_Init_Sequence;
extern "C" long OSGetResetButtonState(void);
void GC_Check_Reset_Button(void) {
    if (OSGetResetButtonState()) {
        lbl_803FBB44 = 1;
        return;
    }
    if (lbl_803FBB44 == 0) {
        return;
    }
    Reset_Init_Sequence = 1;
}
