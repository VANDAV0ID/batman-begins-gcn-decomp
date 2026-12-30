// @match SetupCeilingGrab__17XItemHandler_Hero
// 0x801050FC, 168 bytes: XItemHandler_Hero::SetupCeilingGrab(void)
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_l8;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xD8];
    float m_D8;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupCeilingGrab(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
    char pad_A68[0xB0];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void UpdateContextButtons(void);
};
void XItemHandler_Hero::SetupCeilingGrab(void) {
    S_v1 *v1;
    S_v2 *v2;
    m_B18 = 256;
    m_A64 = 0.5f;
    XItemHandler_Camera::SetupNewCameraMode(0, 0, 0);
    ((XItemHandler_Player *)this)->SetupAnim(0x9000048);
    m_470 = 59;
    v1 = (S_v1 *)m_0->m_150;
    v2 = (S_v2 *)((char *)v1 + 216);
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    v1->m_D8 = l8.m_0;
    v2->m_4 = 0.0f;
    v2->m_8 = 0.0f;
    v2->m_C = 0.0f;
    ((XItemHandler_Player *)this)->UpdateContextButtons();
}
