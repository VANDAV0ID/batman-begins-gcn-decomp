// @match DoItemUpdate__6EXItem
// 0x8020E10C, 140 bytes: EXItem::DoItemUpdate(void)
struct EXItem;
struct S_v1;
struct S_v2;
struct EXItem {
    void DoItemUpdate(void);
    void DoItemUpdate_Animators(void);
    char pad_0[0xC];
    short m_C;
    char pad_E[0x13E];
    unsigned long m_14C;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
};
struct S_v2 : S_v2_base {
};
void EXItem::DoItemUpdate(void) {
    S_v1 *v1;
    S_v2 *v2;
    if ((m_C & 2)) {
        v1 = (S_v1 *)m_14C;
        if (v1) {
            v1->vf_014();
        }
        DoItemUpdate_Animators();
        if ((m_C & 4)) {
            v2 = (S_v2 *)m_14C;
            if (v2) {
                v2->vf_018();
            }
        }
    }
    m_C &= -9;
}
