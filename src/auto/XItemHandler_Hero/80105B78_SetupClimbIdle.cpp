// @match SetupClimbIdle__17XItemHandler_Hero
// 0x80105B78, 252 bytes: XItemHandler_Hero::SetupClimbIdle(void)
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
    virtual void SetupClimb(unsigned long);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupClimbIdle(void);
    char pad_8[0x468];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbIdle(void) {
    unsigned long v1;
    long v2;
    v1 = m_470;
    switch (v1) {
    case 22:
        return;
    case 98:
        v2 = 0x9000137;
        break;
    case 101:
        v2 = 0x9000138;
        break;
    case 97:
        v2 = 0x9000139;
        break;
    case 100:
        v2 = 0x900013A;
        break;
    case 102:
        v2 = 0x900013B;
        break;
    case 103:
        v2 = 0x900013C;
        break;
    default:
        v2 = 0x9000014;
    }
    ((XItemHandler_Player *)this)->SetupAnim(v2);
    m_470 = 22;
    SetupClimb(0x46510007);
}
