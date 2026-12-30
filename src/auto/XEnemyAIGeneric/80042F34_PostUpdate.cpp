// @match PostUpdate__15XEnemyAIGeneric
// 0x80042F34, 348 bytes: XEnemyAIGeneric::PostUpdate(void)
struct EXBaseApp;
struct S_l12;
struct S_l16;
struct S_l20;
struct S_l24;
struct S_l28;
struct S_l32;
struct S_l36;
struct S_l8;
struct XEnemyAI;
struct XEnemyAIGeneric;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_l12 {
    float m_0;
};
struct S_l16 {
    float m_0;
};
struct S_l20 {
    float m_0;
};
struct S_l24 {
    float m_0;
};
struct S_l28 {
    float m_0;
};
struct S_l32 {
    float m_0;
};
struct S_l36 {
    float m_0;
    char pad_4[0x4];
};
struct S_l8 {
    float m_0;
};
struct XEnemyAI {
    void PostUpdate(void);
};
struct XEnemyAIGeneric {
    void PostUpdate(void);
    char pad_0[0x588];
    float m_588;
    char pad_58C[0x1C];
    float m_5A8;
    char pad_5AC[0x14];
    float m_5C0;
    char pad_5C4[0xC];
    float m_5D0;
};
void XEnemyAIGeneric::PostUpdate(void) {
    S_l8 l8;
    S_l12 l12;
    S_l16 l16;
    S_l20 l20;
    S_l24 l24;
    S_l28 l28;
    S_l32 l32;
    S_l36 l36;
    float v1;
    float v4;
    float v7;
    float v10;
    ((XEnemyAI *)this)->PostUpdate();
    v1 = m_5A8;
    if (v1 > 0.0f) {
        m_5A8 = Max<float>(v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
    }
    v4 = m_5C0;
    if (v4 > 0.0f) {
        m_5C0 = Max<float>(v4 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
    }
    v7 = m_588;
    if (v7 > 0.0f) {
        m_588 = Max<float>(v7 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
    }
    v10 = m_5D0;
    if (!(v10 > 0.0f)) {
        return;
    }
    m_5D0 = Max<float>(v10 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
}
