// @match SetupClimb__17XItemHandler_HeroUl
// 0x80105C74, 300 bytes: XItemHandler_Hero::SetupClimb(unsigned long)
struct EXBaseApp;
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_gpCameraItem;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct XItem;
struct XItemHandler;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger_TR_PreloadPlayer;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x950];
    float m_950;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler {
    long StartSound(unsigned long, long, long);
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupClimb(unsigned long);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x498];
    float m_49C;
    char pad_4A0[0x368];
    float m_808;
    char pad_80C[0x258];
    float m_A64;
    char pad_A68[0xB0];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
struct XTrigger_TR_PreloadPlayer {
    static void LoadAnimationSection(unsigned long, signed char);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupClimb(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    S_v6 *v6;
    XTrigger_TR_PreloadPlayer::LoadAnimationSection(512, 0);
    XItemHandler_Camera::SetupNewCameraMode(18, 0, 0);
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)gpCameraItem->m_14C;
    *(EXVector *)((char *)v2 + 2384) = *(EXVector *)((char *)v1 + 208);
    if ((m_B18 & 128) == 0) {
        ((XItemHandler *)this)->StartSound(0x1AF0031A, -1, 0);
    }
    m_B18 = 128;
    m_49C = 0.0f;
    EXVector l8(0.0f, 1.0f, 0.3f, 0.0f);
    m_A64 = 0.0f;
    (*(EXVector *)((char *)this + 2056)).Set(l8.m_0, 1.0f, 0.3f, 0.0f);
    v6 = (S_v6 *)m_0->m_150;
    v6->m_4 |= 770;
    v6->m_A8 = v6->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    ((XItemHandler_Player *)this)->ForceContextButtons(a1);
}
