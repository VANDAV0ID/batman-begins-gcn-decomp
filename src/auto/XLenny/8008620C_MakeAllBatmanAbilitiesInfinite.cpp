// @match MakeAllBatmanAbilitiesInfinite__6XLenny
// 0x8008620C, 184 bytes: XLenny::MakeAllBatmanAbilitiesInfinite(void)
struct Inventory;
struct S_ret_800BE64C;
struct S_v1;
struct S_v2;
struct S_v8;
struct XLenny;
struct Inventory {
    S_ret_800BE64C *operator[](int);
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_ret_800BE64C {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0xC];
    unsigned long m_14;
};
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
struct S_v8 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XLenny {
    static void MakeAllBatmanAbilitiesInfinite(void);
};
extern "C" unsigned long gpPlayerItem;
void XLenny::MakeAllBatmanAbilitiesInfinite(void) {
    S_v1 *v1;
    S_v2 *v2;
    Inventory *v3;
    long v4;
    long v5;
    long v6;
    long v7;
    S_v8 *v8;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    v3 = (Inventory *)v2->vf_080();
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    while (v4 <= (long)v3->m_28) {
        v5 = 0;
        v6 = v4 + 1;
        goto L5;
        do {
            v7 = v5 << 4;
            v5 = v5 + 1;
            v8 = (S_v8 *)(v3->operator[](v4)->m_14 + v7);
            v8->m_C |= 8192;
L5:;
        } while (v5 <= (long)v3->operator[](v4)->m_4);
        v4 = v6;
    }
}
