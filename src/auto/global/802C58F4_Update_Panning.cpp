// @match Update_Panning__Fv
// 0x802C58F4, 168 bytes: Update_Panning(void)
struct S_a1;
struct S_g_3C9B08;
struct gc;
struct gc {
    struct _AXVPB;
    struct _AXVPB;
};
struct S_a1 {
    gc::_AXVPB *m_0;
    char pad_4[0x24];
    unsigned long m_28;
    char pad_2C[0x8];
};
struct S_g_3C9B08 {
    gc::_AXVPB *m_0;
    char pad_4[0x24];
    unsigned long m_28;
};
extern "C" S_g_3C9B08 lbl_803C9B08;
extern "C" long OSDisableInterrupts(void);
void Voice_Set_Mix(gc::_AXVPB *, unsigned short, unsigned short);
extern "C" long OSRestoreInterrupts(long);
extern "C" unsigned long GC_Sound_Mode;
void Update_Panning(void) {
    long v3;
    gc::_AXVPB *v4;
    long v5;
    v5 = 0;
    while (v5 < 48) {
        v3 = OSDisableInterrupts();
        v4 = ((S_a1 *)&lbl_803C9B08)[v5].m_0;
        if (v4) {
            if (GC_Sound_Mode == 0) {
                Voice_Set_Mix(v4, 16383, 16383);
            } else {
                if (((S_a1 *)&lbl_803C9B08)[v5].m_28 == 1) {
                    Voice_Set_Mix(v4, 32767, 0);
                }
                if (((S_a1 *)&lbl_803C9B08)[v5].m_28 == 2) {
                    Voice_Set_Mix(((S_a1 *)&lbl_803C9B08)[v5].m_0, 0, 32767);
                }
            }
        }
        OSRestoreInterrupts(v3);
        v5 = v5 + 1;
    }
}
