// @match SetupGasPipeStealthOpticCam__17XItemHandler_Hero
// 0x8010994C, 80 bytes: XItemHandler_Hero::SetupGasPipeStealthOpticCam(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthOpticCam(void);
    void SetupGasPipeStealthIdleL(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthOpticCam(void) {
    SetupGasPipeStealthIdleL();
    m_470 = 252;
    m_A64 = 0.0f;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510016);
}
