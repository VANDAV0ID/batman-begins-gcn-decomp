// @match GC_Display_Stats__Fv
// 0x802BA3CC, 328 bytes: GC_Display_Stats(void)
struct S_el0;
struct S_o0_18;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct S_el0 {
    unsigned short m_0;
    char pad_2[0x2E];
};
extern "C" unsigned char lbl_803FBA74;
extern "C" unsigned long GXP_SPR_Count;
void GC_TxP(unsigned long, float, float, float, char *, ...);
extern "C" unsigned long GXP_PCL_Count;
extern "C" unsigned short GXP_ES_OPA_Count2;
extern "C" unsigned short GXP_ES_XLU_Count2;
extern "C" unsigned short GXP_All_Entities_Count2;
extern "C" unsigned char cpad;
extern "C" unsigned char oldcpad;
extern "C" char GC_Pads[];
void GC_Display_Stats(void) {
    S_o0_18 *v1;
    v1 = Sub<S_o0_18>((char *)GC_Pads, 24);
    if ((((S_el0 *)v1)[cpad].m_0 & 1) != 0 && ((*(unsigned char *)((char *)&((S_el0 *)v1)[oldcpad] + 1) ^ 1) & 1) != 0) {
        lbl_803FBA74 ^= 1;
    }
    if (lbl_803FBA74 == 0) {
        return;
    }
    GC_TxP(0, 4.2e+02f, 84.0f, 0.0f, "GameSpr:%d", GXP_SPR_Count);
    GC_TxP(0, 4.2e+02f, 104.0f, 0.0f, "GamePcl:%d", GXP_PCL_Count);
    GC_TxP(0, 4.2e+02f, 124.0f, 0.0f, "GameOPAEnt:%d", GXP_ES_OPA_Count2);
    GC_TxP(0, 4.2e+02f, 144.0f, 0.0f, "GameXLUEnt:%d", GXP_ES_XLU_Count2);
    GC_TxP(0, 4.2e+02f, 164.0f, 0.0f, "GameAllEnt:%d", GXP_All_Entities_Count2);
}
