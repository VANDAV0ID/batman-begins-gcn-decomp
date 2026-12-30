// @match Display_Timer__Fv
// 0x802BA1D8, 332 bytes: Display_Timer(void)
struct S_el0;
struct S_o0_18;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct S_el0 {
    unsigned short m_0;
    char pad_2[0x2E];
};
extern "C" unsigned char lbl_803FBA6B;
extern "C" unsigned long Generic_Frame_Counter;
extern "C" float lbl_803FBA6C;
extern "C" float lbl_803FBA70;
extern "C" double CPU_Tick_Counter;
void GC_TxP(unsigned long, float, float, float, char *, ...);
extern "C" double GPU_Time_CB;
void GC_Ticks_Display(bool);
extern "C" unsigned char cpad;
extern "C" unsigned char oldcpad;
extern "C" char GC_Pads[];
void Display_Timer(void) {
    S_o0_18 *v1;
    unsigned long v2;
    double v3;
    unsigned char v4;
    unsigned long v5;
    v1 = Sub<S_o0_18>((char *)GC_Pads, 24);
    if ((((S_el0 *)v1)[cpad].m_0 & 4) != 0 && (((S_el0 *)v1)[oldcpad].m_0 & 4) == 0) {
        lbl_803FBA6B = lbl_803FBA6B + 1 & 3;
    }
    if (lbl_803FBA6B == 0) {
        return;
    }
    v2 = Generic_Frame_Counter;
    if ((v2 & 8) != 0 && (v2 + -1 & 8) == 0) {
        lbl_803FBA70 = lbl_803FBA6C;
        lbl_803FBA6C = 0.0f;
    }
    v3 = CPU_Tick_Counter;
    if (v3 > lbl_803FBA6C) {
        lbl_803FBA6C = (float)v3;
    }
    GC_TxP(0, 464.0f, 32.0f, 0.0f, "CPU:%.1f%%", lbl_803FBA70 * 1e+02f);
    GC_TxP(0, 464.0f, 56.0f, 0.0f, "GPU:%.1f%%", (float)GPU_Time_CB * 1e+02f);
    v4 = lbl_803FBA6B;
    if (v4 <= 1) {
        return;
    }
    v5 = v4 ^ 3;
    GC_Ticks_Display(v5 == 0);
}
