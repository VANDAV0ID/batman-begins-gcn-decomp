// @match DrawCtrl__12XCtrlAbilityP5EXWnd
// 0x80068DF0, 80 bytes: XCtrlAbility::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlAbility;
struct XCtrlBase;
struct ex;
struct ex {
    struct RGBA {
        unsigned char m_0;
        unsigned char m_1;
        unsigned char m_2;
        unsigned char m_3;
        char pad_4[0x4];
    };
};
struct XCtrlAbility {
    void DrawCtrl(EXWnd *);
    char pad_0[0x26];
    unsigned short m_26;
    char pad_28[0x45E];
    unsigned short m_486;
};
struct XCtrlBase {
    void XDrawSolidRectangle(EXWnd *, short, short, unsigned short, unsigned short, ex::RGBA &);
};
void XCtrlAbility::DrawCtrl(EXWnd *a1) {
    ex::RGBA l8;
    unsigned short v1;
    unsigned short v2;
    v1 = m_486;
    v2 = m_26;
    l8.m_0 = 0;
    l8.m_1 = 0;
    l8.m_2 = 0;
    l8.m_3 = 64;
    ((XCtrlBase *)this)->XDrawSolidRectangle(a1, 8, 0, v1, v2, l8);
}
