// @match SetupTeleportOut__19XItemHandler_PlayerR8EXVectorT1
// 0x800CEDF0, 192 bytes: XItemHandler_Player::SetupTeleportOut(EXVector &, EXVector &)
struct EXVector;
struct S_gpGameWnd;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemAnimator_CutScene;
struct XItemHandler_Camera;
struct XItemHandler_Player;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_gpGameWnd {
    char pad_0[0x332];
    unsigned char m_332;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemAnimator_CutScene {
    static unsigned char m_gActive;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Player {
    void SetupTeleportOut(EXVector &, EXVector &);
    char pad_0[0x908];
    float m_908;
    char pad_90C[0x4];
    unsigned long m_910;
    unsigned long m_914;
    float m_918;
    char pad_91C[0xC];
    float m_928;
    char pad_92C[0xC];
    unsigned long m_938;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_Player::SetupTeleportOut(EXVector &a1, EXVector &a2) {
    if (!(m_908 <= 0.0f)) {
        return;
    }
    gpGameWnd->m_332 = 0;
    m_908 = 1.0f;
    *(EXVector *)((char *)this + 2328) = a1;
    *(EXVector *)((char *)this + 2344) = a2;
    m_910 = 0;
    m_914 = 0;
    m_938 = 0;
    if (XItemAnimator_CutScene::m_gActive) {
        return;
    }
    XItemHandler_Camera::SetupNewCameraMode(0, 0, 0);
}
