// @match EnableParticleSystems__C6EXItemSc
// 0x8020DE6C, 88 bytes: EXItem::EnableParticleSystems(signed char) const
struct EXItem;
struct S_v1;
struct EXItem {
    void EnableParticleSystems(signed char) const;
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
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
    virtual void vf_030(long);
};
struct S_v1 : S_v1_base {
};
void EXItem::EnableParticleSystems(signed char a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_144;
    if (v1 == 0) {
        return;
    }
    do {
        v1->vf_030(a1);
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}
