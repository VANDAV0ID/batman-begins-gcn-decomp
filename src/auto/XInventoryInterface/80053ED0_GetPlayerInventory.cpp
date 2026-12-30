// @match GetPlayerInventory__19XInventoryInterfaceUl
// 0x80053ED0, 64 bytes: XInventoryInterface::GetPlayerInventory(unsigned long)
struct S_v1;
struct XInventoryInterface;
struct S_v1_base {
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
struct S_v1 : S_v1_base {
};
struct XInventoryInterface {
    long GetPlayerInventory(unsigned long);
    long GetPlayer(void);
};
long XInventoryInterface::GetPlayerInventory(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)GetPlayer();
    if (v1 == 0) {
        return 0;
    }
    return v1->vf_080();
}
