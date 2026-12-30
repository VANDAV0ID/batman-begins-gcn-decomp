// @match Inv_QueryTypes__4XHUDUl
// 0x80054F68, 168 bytes: XHUD::Inv_QueryTypes(unsigned long)
struct Inventory;
struct S_gpHeroItem;
struct S_v1;
struct S_v3;
struct S_v4;
struct XHUD;
struct Inventory {
    static void GetFilter(unsigned long, unsigned long &, unsigned long &, unsigned long &);
    long GetItemCountForFilter(unsigned long, unsigned long, unsigned long);
};
struct S_gpHeroItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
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
    virtual void vf_0D8(void);
    virtual long vf_0DC(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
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
struct S_v4 : S_v4_base {
};
struct XHUD {
    static long Inv_QueryTypes(unsigned long);
};
extern "C" S_gpHeroItem *gpHeroItem;
long XHUD::Inv_QueryTypes(unsigned long a1) {
    unsigned long l8;
    unsigned long l12;
    unsigned long l16;
    S_v1 *v1;
    Inventory *v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = (S_v1 *)gpHeroItem;
    v2 = 0;
    if (v1) {
        v3 = (S_v3 *)v1->m_14C;
        if (v3->vf_0DC()) {
            v4 = (S_v4 *)gpHeroItem->m_14C;
            v2 = (Inventory *)v4->vf_080();
        }
    }
    if (v2 == 0) {
        return 0;
    }
    Inventory::GetFilter(a1, l8, l12, l16);
    return v2->GetItemCountForFilter(l8, l12, l16);
}
