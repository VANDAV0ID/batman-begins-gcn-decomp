// @match DoAction_Program__19XItemHandler_PlayerUl
// 0x800D0C60, 156 bytes: XItemHandler_Player::DoAction_Program(unsigned long)
struct Inventory;
struct S_v1;
struct XHUD;
struct XItemHandler_Player;
struct Inventory {
    long GetItem(long);
};
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
struct XHUD {
    static void Program_DoButtonAnim(unsigned long, unsigned long);
};
struct XItemHandler_Player_base {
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
};
struct XItemHandler_Player : XItemHandler_Player_base {
    long DoAction_Program(unsigned long);
    void RefreshCurrentContextButtons(void);
};
extern "C" char ButtonNames[];
long XItemHandler_Player::DoAction_Program(unsigned long a1) {
    S_v1 *v1;
    long v2;
    char *v3;
    v1 = (S_v1 *)((Inventory *)GetInventory())->GetItem(0);
    if ((v1 == 0 || (v1->m_C & 256) == 0) || (long)v1->m_4 <= 0) {
        return 0;
    }
    v2 = a1 << 2;
    v3 = (char *)this + 2744;
    *(unsigned long *)(v3 + v2) = v1->m_0;
    RefreshCurrentContextButtons();
    XHUD::Program_DoButtonAnim(*(unsigned long *)(v3 + v2), *(unsigned long *)(ButtonNames + v2));
    return 1;
}
