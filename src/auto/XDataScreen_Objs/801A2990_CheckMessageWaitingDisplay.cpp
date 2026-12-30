// @match CheckMessageWaitingDisplay__16XDataScreen_Objs
// 0x801A2990, 108 bytes: XDataScreen_Objs::CheckMessageWaitingDisplay(void)
struct S_v3;
struct XDataScreen_Objs;
struct XHUD;
struct S_v3 {
    char pad_0[0xA];
    unsigned char m_A;
    unsigned char m_B;
};
struct XDataScreen_Objs {
    void CheckMessageWaitingDisplay(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct XHUD {
    static void Radar_ShowNewMessage(signed char);
};
void XDataScreen_Objs::CheckMessageWaitingDisplay(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    v2 = 0;
    if ((unsigned long)v1 < m_4) {
        v3 = (S_v3 *)m_0;
        while ((unsigned long)v2 < m_4) {
            if (v3->m_A == 1 && v3->m_B == 1) {
                v1 = 1;
            }
            v2 = v2 + 1;
            v3 = (S_v3 *)((char *)v3 + 12);
        }
    }
    XHUD::Radar_ShowNewMessage((signed char)v1);
}
