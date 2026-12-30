// @match DrawPIPSprite__11XPIPGameWnd
// 0x80089174, 380 bytes: XPIPGameWnd::DrawPIPSprite(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXRect;
struct S_v4;
struct XPIPGameWnd;
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXRect {
    void operator=(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x6];
    unsigned short m_6;
    unsigned short m_8;
};
struct XPIPGameWnd {
    void DrawPIPSprite(void);
    void CloseWindow(void);
    void DrawTransition_AlphaFade(float);
    void DrawPIPBorder(unsigned long);
    char pad_0[0x2D4];
    unsigned char m_2D4;
    unsigned char m_2D5;
    char pad_2D6[0x12];
    unsigned long m_2E8;
    char pad_2EC[0x38];
    unsigned long m_324;
    char pad_328[0x8];
    unsigned char m_330;
    char pad_331[0x3];
    float m_334;
    float m_338;
    unsigned long m_33C;
    unsigned long m_340;
    unsigned long m_344;
    unsigned long m_348;
};
extern "C" unsigned long gpGameWnd;
void XPIPGameWnd::DrawPIPSprite(void) {
    EXRect l8;
    float v1;
    float v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned short v5;
    unsigned short v6;
    long v7;
    long v8;
    long v9;
    v1 = 0.0f;
    if (m_2D4 != 0 && gpGameWnd != 0) {
        v2 = EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale + m_334;
        m_334 = v2;
        if (m_330) {
            if (v2 > v1) {
                v3 = m_324;
                if ((long)v3 > 3) {
                    CloseWindow();
                    return;
                }
                m_324 = v3 + 1;
                return;
            }
            v1 = -v2;
        } else {
            v1 = v2;
        }
    }
    v4 = (S_v4 *)EXBaseDisplay::m_pDisplay;
    v5 = v4->m_6;
    v6 = v4->m_8;
    l8.operator=(*(EXRect *)((char *)v4 + 52));
    v7 = v6 * 170 / v5;
    m_344 = 170;
    m_33C = l8.m_0 + l8.m_8 + -170;
    m_348 = v7;
    m_340 = l8.m_4 + l8.m_C - v7;
    if (m_2D4 == 0) {
        return;
    }
    if (m_2D5 == 0) {
        return;
    }
    if (m_2E8 == 0) {
        return;
    }
    if (gpGameWnd == 0) {
        return;
    }
    DrawTransition_AlphaFade(v1 / m_338);
    v8 = (long)(v1 * 127.0f / m_338);
    v9 = ClampHi<unsigned long>(v8, 0, 127);
    DrawPIPBorder(v9);
}
