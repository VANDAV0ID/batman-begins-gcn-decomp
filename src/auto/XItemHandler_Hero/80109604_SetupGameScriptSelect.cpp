// @match SetupGameScriptSelect__17XItemHandler_HeroUlP8XTrigger
// 0x80109604, 276 bytes: XItemHandler_Hero::SetupGameScriptSelect(unsigned long, XTrigger *)
struct Inventory;
struct XApp;
struct XHUD;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct Inventory {
    static void GetFilter(unsigned long, unsigned long &, unsigned long &, unsigned long &);
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
    long GetItemCountForFilter(unsigned long, unsigned long, unsigned long);
};
struct XApp {
    void LockPlayerControls(signed char, unsigned long);
};
struct XHUD {
    static void Ability_Enable(signed char);
    static void Ability_UpdateContents(Inventory *);
    static void Ability_Show(float);
};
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
    virtual long GetInventory(void);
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
    virtual void SetupIdleAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    long SetupGameScriptSelect(unsigned long, XTrigger *);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x618];
    XTrigger *m_A8C;
    char pad_A90[0x74];
    unsigned long m_B04;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
extern "C" char theApp[];
long XItemHandler_Hero::SetupGameScriptSelect(unsigned long a1, XTrigger *a2) {
    unsigned long l8;
    unsigned long l12;
    unsigned long l16;
    Inventory::GetFilter(a1, l8, l12, l16);
    if (((Inventory *)GetInventory())->GetItemCountForFilter(l8, l12, l16) > 0) {
        ((Inventory *)GetInventory())->ResetCycleForFilter(l8, l12, l16);
        XHUD::Ability_Enable(1);
        XHUD::Ability_UpdateContents((Inventory *)GetInventory());
        XHUD::Ability_Show(-1.0f);
        ((XItemHandler_Player *)this)->ForceContextButtons(0x4651000F);
        m_A8C = a2;
        SetupIdleAnim();
        m_470 = 77;
        m_B04 = 0;
        ((XApp *)theApp)->LockPlayerControls(0, -1);
        return 1;
    }
    return 0;
}
