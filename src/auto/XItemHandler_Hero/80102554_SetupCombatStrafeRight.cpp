// @match SetupCombatStrafeRight__17XItemHandler_Hero
// 0x80102554, 180 bytes: XItemHandler_Hero::SetupCombatStrafeRight(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero_base {
    S_XItemHandler_Hero_0 *m_0;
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
    virtual void ForceModeChange(unsigned long);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupCombatStrafeRight(void);
    char pad_8[0x468];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupDepthPtr(float *, unsigned long);
};
void XItemHandler_Hero::SetupCombatStrafeRight(void) {
    unsigned long v1;
    v1 = m_0->m_180;
    if (v1 == 0x90001F9 || v1 == 0x900022C) {
        ForceModeChange(0x90001FA);
        ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 4732), 1);
    } else {
        ForceModeChange(0x90001FA);
        ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 4732), 1);
    }
    m_470 = 194;
}
