// @match SetupLedgeJump__17XItemHandler_Hero
// 0x80101140, 140 bytes: XItemHandler_Hero::SetupLedgeJump(void)
struct S_XItemHandler_Hero_0;
struct S_gpCameraItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct XItemHandler_Camera {
    void DoJumpChecks(void);
};
struct XItemHandler_Hero {
    void SetupLedgeJump(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x184];
    unsigned long m_5F8;
    char pad_5FC[0x358];
    float m_954;
    char pad_958[0x10C];
    float m_A64;
    char pad_A68[0xB0];
    unsigned long m_B18;
    char pad_B1C[0x76C];
    float m_1288;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupLedgeJump(void) {
    m_B18 = 2;
    m_5F8 = 1;
    ((XItemHandler_Player *)this)->SetupAnim(0x900000A);
    m_470 = 12;
    m_A64 = 0.0f;
    m_954 = m_0->m_D4;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651000C);
    m_1288 = 0.4f;
    gpCameraItem->m_14C->DoJumpChecks();
}
