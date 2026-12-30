// @match DoCombatStrafe__17XItemHandler_Hero
// 0x800EF348, 324 bytes: XItemHandler_Hero::DoCombatStrafe(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void vf_0D0(void);
    virtual void SetupIdle(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoCombatStrafe(void);
    void MoveStrafe(void);
    void SetupStrafeDepths(void);
    void SetupCombatStrafeRight(void);
    void SetupCombatStrafeLeft(void);
    void SetupMove(void);
    void SetupBlockIdle(void);
    long DoStandardChecks(void);
    long CheckBlockBtn(void);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x454];
    unsigned char m_8C8;
    char pad_8C9[0xB];
    float m_8D4;
    char pad_8D8[0x99C];
    float m_1274;
    char pad_1278[0x8F8];
    unsigned long m_1B70;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoCombatStrafe(void) {
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    m_8C8 = 1;
    MoveStrafe();
    SetupStrafeDepths();
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck())) {
        return;
    }
    if ((m_470 == 193 && m_1274 > 0.6f) && m_1274 < 0.9f) {
        SetupCombatStrafeRight();
        return;
    }
    if ((m_470 == 194 && m_1274 < 0.4f) && m_1274 > 0.1f) {
        SetupCombatStrafeLeft();
        return;
    }
    if (DoStandardChecks()) {
        return;
    }
    if (m_8D4 == 0.0f) {
        SetupIdle();
        return;
    }
    if (m_1B70 == 0) {
        SetupMove();
        return;
    }
    if (CheckBlockBtn() == 0) {
        return;
    }
    SetupBlockIdle();
}
