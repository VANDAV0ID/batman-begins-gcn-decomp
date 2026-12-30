// @match SetupRopeIdleL__17XItemHandler_Hero
// 0x801089E4, 148 bytes: XItemHandler_Hero::SetupRopeIdleL(void)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger_TR_PreloadPlayer;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupRopeIdleL(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
    char pad_4A0[0x5C4];
    float m_A64;
    char pad_A68[0xC];
    unsigned long m_A74;
    char pad_A78[0xA0];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
struct XTrigger_TR_PreloadPlayer {
    static void LoadAnimationSection(unsigned long, signed char);
};
void XItemHandler_Hero::SetupRopeIdleL(void) {
    S_v1 *v1;
    XTrigger_TR_PreloadPlayer::LoadAnimationSection(256, 0);
    m_B18 = 128;
    XItemHandler_Camera::SetupNewCameraMode(0, 0, 0);
    ((XItemHandler_Player *)this)->SetupAnim(0x9000062);
    m_470 = 62;
    m_49C = 0.0f;
    m_A64 = 0.0f;
    if (m_A74) {
        return;
    }
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 |= 770;
}
