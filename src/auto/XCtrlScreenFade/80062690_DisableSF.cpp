// @match DisableSF__15XCtrlScreenFadeSc
// 0x80062690, 116 bytes: XCtrlScreenFade::DisableSF(signed char)
struct S_l8;
struct XCtrlBase;
struct XCtrlScreenFade;
struct Rgb {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    Rgb(unsigned char a, unsigned char b, unsigned char c, unsigned char d) { m_0 = a; m_1 = b; m_2 = c; m_3 = d; }
};
struct S_l8 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    char pad_4[0x4];
};
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlScreenFade {
    void DisableSF(signed char);
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x38];
    unsigned long m_98;
};
void XCtrlScreenFade::DisableSF(signed char a1) {
    S_l8 l8;
    unsigned long v2;
    if (a1) {
        m_98 |= 8;
    } else {
        *(Rgb *)&m_5C = Rgb(a1, a1, a1, a1);
        ((XCtrlBase *)this)->SetCtrlFlag(0);
        v2 = m_98 & -4;
        m_98 = v2 & -9;
    }
}
