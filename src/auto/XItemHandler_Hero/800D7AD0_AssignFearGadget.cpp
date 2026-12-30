// @match AssignFearGadget__17XItemHandler_Hero
// 0x800D7AD0, 280 bytes: XItemHandler_Hero::AssignFearGadget(void)
struct Inventory;
struct XHUD;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct Inventory {
    long SetCurrentItem(unsigned long);
    long FindItemAmount(unsigned long);
};
struct XHUD {
    static void Ability_UpdateContents(Inventory *);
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
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void AssignFearGadget(void);
    char pad_8[0xA64];
    Inventory *m_A6C;
    char pad_A70[0x4C];
    unsigned long m_ABC;
    char pad_AC0[0x6C4];
    unsigned long m_1184;
    char pad_1188[0x9E8];
    unsigned long m_1B70;
};
struct XItemHandler_Player {
    void RefreshCurrentContextButtons(void);
};
void XItemHandler_Hero::AssignFearGadget(void) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    if (m_1184 == 0 && m_1B70 != 0) {
        v1 = m_ABC;
        if (v1 <= 0x40030016) {
            v4 = 0x40030014;
            if (v1 >= v4) {
                goto L13;
            }
        }
        v2 = 0;
        if (m_A6C->FindItemAmount(0x40030016) > 0) {
            m_ABC = 0x40030016;
            v2 = 1;
        } else {
            if (m_A6C->FindItemAmount(0x40030015) > 0) {
                v2 = 1;
                v3 = 0x40030015;
            } else {
                if (m_A6C->FindItemAmount(0x40030014) <= 0) {
                    goto L11;
                }
                v2 = 1;
                v3 = 0x40030014;
            }
            m_ABC = v3;
        }
L11:;
        if (v2) {
            ((XItemHandler_Player *)this)->RefreshCurrentContextButtons();
            m_A6C->SetCurrentItem(m_ABC);
            XHUD::Ability_UpdateContents((Inventory *)GetInventory());
        }
    }
L13:;
    m_1184 = m_1B70;
}
