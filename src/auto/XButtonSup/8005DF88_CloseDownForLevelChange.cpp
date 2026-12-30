// @match CloseDownForLevelChange__10XButtonSup
// 0x8005DF88, 140 bytes: XButtonSup::CloseDownForLevelChange(void)
struct XButton;
struct XButtonSup;
struct XItemSup;
struct XTextHudObj;
struct XButton {
    void DestroyButton(void);
};
struct XButtonSup_base {
    char pad_0[0xBC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void RemoveAllControlWindows(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void SetButtonReurnID(long);
};
struct XButtonSup : XButtonSup_base {
    void CloseDownForLevelChange(void);
};
struct XItemSup {
    void CloseDownForLevelChange(void);
};
struct XTextHudObj {
    void CloseDownForLevelChange(void);
};
void XButtonSup::CloseDownForLevelChange(void) {
    long v1;
    XButton *v2;
    v1 = 10;
    v2 = (XButton *)((char *)this + 1696);
    RemoveAllControlWindows();
    SetButtonReurnID(0);
    ((XButton *)((char *)this + 1168))->DestroyButton();
    ((XButton *)((char *)this + 1432))->DestroyButton();
    do {
        v2->DestroyButton();
        v2 = (XButton *)((char *)v2 + 264);
        v1 = v1 + -1;
    } while (v1);
    ((XTextHudObj *)this)->CloseDownForLevelChange();
    ((XItemSup *)this)->CloseDownForLevelChange();
}
