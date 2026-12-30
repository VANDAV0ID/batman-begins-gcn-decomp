// @match DoKickAttack1__17XItemHandler_Hero
// 0x800EE918, 224 bytes: XItemHandler_Hero::DoKickAttack1(void)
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
    virtual void vf_0D4(void);
    virtual void SetupIdleNoAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoKickAttack1(void);
    void DoCameraCheck(void);
    void MoveKick(void);
    void ResetAttacks(void);
    char pad_8[0x494];
    float m_49C;
    char pad_4A0[0x464];
    unsigned long m_904;
    char pad_908[0x38];
    unsigned long m_940;
    char pad_944[0x94];
    float m_9D8;
};
struct XItemHandler_Player {
    void UpdateBtnBuffer(void);
    void UpdateContextButtons(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoKickAttack1(void) {
    unsigned long v1;
    DoCameraCheck();
    ((XItemHandler_Player *)this)->UpdateBtnBuffer();
    ((XItemHandler_Player *)this)->UpdateContextButtons();
    v1 = m_904;
    switch (v1) {
    case 0:
        m_940 = 0;
    case 1:
        MoveKick();
        m_9D8 += m_49C / 2e+01f;
        return;
    case 2:
    case 3:
        if (((XItemHandler_Player *)this)->DoContextButtons(m_940)) {
            m_940 = 0;
            return;
        }
        if (m_904 != 3) {
            return;
        }
        m_49C = 0.0f;
        SetupIdleNoAnim();
        ResetAttacks();
        return;
    default:
        return;
    }
}
