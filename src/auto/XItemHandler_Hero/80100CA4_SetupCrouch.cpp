// @match SetupCrouch__17XItemHandler_HeroUl
// 0x80100CA4, 128 bytes: XItemHandler_Hero::SetupCrouch(unsigned long)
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
    virtual void ForceModeChange(unsigned long);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupCrouch(unsigned long);
    void SetupCombatStrafe(void);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x490];
    unsigned long m_904;
    char pad_908[0x1268];
    unsigned long m_1B70;
};
struct XItemHandler_Player {
    void SetupDepthPtr(float *, unsigned long);
};
void XItemHandler_Hero::SetupCrouch(unsigned long a1) {
    unsigned long v1;
    v1 = m_1B70;
    if (v1) {
        SetupCombatStrafe();
        return;
    }
    ForceModeChange(a1);
    ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 1180), 0);
    ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 1180), 1);
    m_904 = v1;
    m_470 = 2;
}
