// @match DoPlaceHangTrap__17XItemHandler_Hero
// 0x800FD4B4, 200 bytes: XItemHandler_Hero::DoPlaceHangTrap(void)
struct EXVector;
struct Inventory;
struct S_XItemHandler_Hero_0;
struct S_l24;
struct S_l8;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_ScriptHangTrap;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct Inventory {
    long AddInventory(unsigned long, long);
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0xC];
    float m_E0;
};
struct S_l24 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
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
    void DoPlaceHangTrap(void);
    char pad_8[0x8FC];
    unsigned long m_904;
    char pad_908[0x164];
    Inventory *m_A6C;
};
struct XItemHandler_ScriptHangTrap {
    static long CreateHangTrap(XItem *, EXVector, EXVector, signed char);
};
void XItemHandler_Hero::DoPlaceHangTrap(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (m_904 == 0) {
        return;
    }
    v1 = (S_v1 *)((char *)m_0 + 208);
    v2 = (S_v2 *)((char *)m_0 + 224);
    if (XItemHandler_ScriptHangTrap::CreateHangTrap((XItem *)m_0, EXVector(m_0->m_D0, v1->m_4, v1->m_8, v1->m_C), EXVector(m_0->m_E0, v2->m_4, v2->m_8, v2->m_C), 0)) {
        m_A6C->AddInventory(0x40030018, -1);
    }
    SetupIdleNoAnim();
}
