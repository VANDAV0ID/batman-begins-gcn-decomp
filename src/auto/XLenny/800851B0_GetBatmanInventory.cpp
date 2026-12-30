// @match GetBatmanInventory__6XLenny
// 0x800851B0, 68 bytes: XLenny::GetBatmanInventory(void)
struct S_v1;
struct S_v2;
struct XLenny;
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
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
    virtual long vf_080(void);
};
struct S_v2 : S_v2_base {
};
struct XLenny {
    static long GetBatmanInventory(void);
};
extern "C" unsigned long gpHeroItem;
long XLenny::GetBatmanInventory(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)gpHeroItem;
    if (v1 == 0) {
        return 0;
    }
    v2 = (S_v2 *)v1->m_14C;
    return v2->vf_080();
}
