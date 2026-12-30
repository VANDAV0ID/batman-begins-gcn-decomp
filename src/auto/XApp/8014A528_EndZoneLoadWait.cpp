// @match EndZoneLoadWait__4XApp
// 0x8014A528, 120 bytes: XApp::EndZoneLoadWait(void)
struct S_l12;
struct S_l8;
struct S_v1;
struct XApp;
struct XHUD;
struct ex;
struct ex {
    struct RGBA;
    struct RGBA {
        RGBA(unsigned char v0, unsigned char v1, unsigned char v2, signed char v3) { m_0 = v0; m_1 = v1; m_2 = v2; m_3 = v3; }
        unsigned char m_0;
        unsigned char m_1;
        unsigned char m_2;
        signed char m_3;
    };
};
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
struct S_v1 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct XApp {
    void EndZoneLoadWait(void);
};
struct XHUD {
    static void CDLoadIcon_Show(signed char);
    static void ScreenFade_Init(ex::RGBA, ex::RGBA, float, signed char);
};
extern "C" unsigned long gpGameWnd;
void XApp::EndZoneLoadWait(void) {
    S_v1 *v1;
    XHUD::CDLoadIcon_Show(0);
    XHUD::ScreenFade_Init(ex::RGBA(0, 0, 0, -1), ex::RGBA(0, 0, 0, 0), 1.0f, 1);
    v1 = (S_v1 *)gpGameWnd;
    v1->m_6C &= -32769;
}
