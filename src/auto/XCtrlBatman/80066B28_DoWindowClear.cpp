// @match DoWindowClear__11XCtrlBatmanSc
// 0x80066B28, 104 bytes: XCtrlBatman::DoWindowClear(signed char)
struct S_l12;
struct S_l8;
struct XCtrlBatman;
struct S_l12 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
};
struct S_l8 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    signed char m_3;
};
struct XCtrlBatman {
    void DoWindowClear(signed char);
    char pad_0[0xD4];
    unsigned long m_D4;
    char pad_D8[0x4];
    unsigned long m_DC;
};
void XCtrlBatman::DoWindowClear(signed char a1) {
    S_l8 l8;
    S_l12 l12;
    unsigned long v1;
    unsigned long v2;
    if (a1) {
        l8.m_0 = 0;
        l8.m_1 = 0;
        l8.m_2 = 0;
        l8.m_3 = -128;
        v1 = *(unsigned long *)((char *)&l8 + 0);
        v2 = m_D4 | 2;
    } else {
        l12.m_0 = a1;
        l12.m_1 = a1;
        l12.m_2 = a1;
        l12.m_3 = a1;
        v1 = *(unsigned long *)((char *)&l12 + 0);
        v2 = m_D4 & -3;
    }
    m_DC = v1;
    m_D4 = v2;
}
