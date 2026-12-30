// @match ScreenFade_ShowStaticCol__4XHUDGQ22ex4RGBA
// 0x80054E38, 76 bytes: XHUD::ScreenFade_ShowStaticCol(ex::RGBA)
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
struct S_l8 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct XCtrlScreenFade {
    void ShowStaticCol(ex::RGBA);
};
struct XHUD {
    static void ScreenFade_ShowStaticCol(ex::RGBA);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::ScreenFade_ShowStaticCol(ex::RGBA a1) {
    unsigned long v1;
    XCtrlScreenFade *v2;
    unsigned long v3;
    v1 = gpCtrlBatman;
    v2 = 0;
    v3 = a1.m_0;
    if (v1) {
        v2 = (XCtrlScreenFade *)(v1 + 28808);
    }
    if (v2 == 0) {
        return;
    }
    v2->ShowStaticCol(ex::RGBA(v3));
}
