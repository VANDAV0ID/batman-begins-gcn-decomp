// @match ClearInfoBox__8XInfoBox
// 0x8005A564, 84 bytes: XInfoBox::ClearInfoBox(void)
struct XInfoBox;
struct XTextHudObj;
struct XInfoBox_base {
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
struct XInfoBox : XInfoBox_base {
    void ClearInfoBox(void);
    void SetInfoState(long);
    void UpdatePageArrows(void);
};
struct XTextHudObj {
    void ClearCurrentMessage(void);
};
void XInfoBox::ClearInfoBox(void) {
    ((XTextHudObj *)this)->ClearCurrentMessage();
    SetInfoState(2);
    UpdatePageArrows();
    RemoveAllItems();
}
