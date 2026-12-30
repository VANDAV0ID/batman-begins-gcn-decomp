// @match SetupIdleFromAttack__17XItemHandler_Hero
// 0x80100A2C, 72 bytes: XItemHandler_Hero::SetupIdleFromAttack(void)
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
    void SetupIdleFromAttack(void);
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupIdleFromAttack(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000180);
    SetupIdleNoAnim();
}
