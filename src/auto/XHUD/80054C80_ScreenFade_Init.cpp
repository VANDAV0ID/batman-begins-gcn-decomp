// @match ScreenFade_Init__4XHUDGQ22ex4RGBAT1fSc
// 0x80054C80, 88 bytes: XHUD::ScreenFade_Init(ex::RGBA, ex::RGBA, float, signed char)
struct S_l12;
struct S_l8;
struct XCtrlScreenFade;
struct XHUD;
struct ex;
struct ex {
    struct RGBA;
    struct RGBA {
        RGBA(unsigned long v0) { m_0 = v0; }
        unsigned long m_0;
    };
};
struct S_l12 {
    unsigned long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
struct XCtrlScreenFade {
    void InitialiseSF(ex::RGBA, ex::RGBA, float, signed char);
};
struct XHUD {
    static void ScreenFade_Init(ex::RGBA, ex::RGBA, float, signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::ScreenFade_Init(ex::RGBA a1, ex::RGBA a2, float a3, signed char a4) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    XCtrlScreenFade *v4;
    v1 = gpCtrlBatman;
    v2 = a1.m_0;
    v3 = a2.m_0;
    v4 = 0;
    if (v1) {
        v4 = (XCtrlScreenFade *)(v1 + 28808);
    }
    if (v4 == 0) {
        return;
    }
    v4->InitialiseSF(ex::RGBA(v2), ex::RGBA(v3), a3, a4);
}
