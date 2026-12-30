// @match CloseDownForLevelChange__8XItemSup
// 0x8005DAB4, 44 bytes: XItemSup::CloseDownForLevelChange(void)
struct XItemSup;
struct XItemSup_base {
    char pad_0[0xBC];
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
    virtual void RemoveAllItems(void);
};
struct XItemSup : XItemSup_base {
    void CloseDownForLevelChange(void);
};
void XItemSup::CloseDownForLevelChange(void) {
    RemoveAllItems();
}
