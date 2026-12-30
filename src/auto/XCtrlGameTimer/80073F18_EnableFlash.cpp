// @match EnableFlash__14XCtrlGameTimerSc
// 0x80073F18, 108 bytes: XCtrlGameTimer::EnableFlash(signed char)
struct S_l8;
struct S_ret_80057978;
struct XCtrlGameTimer;
struct XCtrlTextBox;
struct S_l8 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    char pad_4[0x4];
};
struct S_ret_80057978 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XCtrlGameTimer {
    void EnableFlash(signed char);
    char pad_0[0x2B0];
    unsigned char m_2B0;
    char pad_2B1[0xB];
    unsigned char m_2BC;
};
struct XCtrlTextBox {
    S_ret_80057978 *TextBox(void);
};
void XCtrlGameTimer::EnableFlash(signed char a1) {
    S_l8 l8;
    if (a1) {
        m_2BC = 1;
        return;
    }
    l8.m_0 = -128;
    l8.m_1 = -128;
    l8.m_2 = -128;
    l8.m_3 = -128;
    m_2B0 = a1;
    ((XCtrlTextBox *)((char *)this + 104))->TextBox()->m_20 = *(unsigned long *)((char *)&l8 + 0);
    m_2BC = a1;
}
