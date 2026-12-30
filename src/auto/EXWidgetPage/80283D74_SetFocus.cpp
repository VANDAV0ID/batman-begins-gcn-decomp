// @match SetFocus__12EXWidgetPageP8EXWidget
// 0x80283D74, 152 bytes: EXWidgetPage::SetFocus(EXWidget *)
struct EXWidget;
struct EXWidgetPage;
struct S_v1;
struct EXWidget_base {
    char pad_0[0x48];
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
    virtual void SendMsg(unsigned long, long, long, long, long);
};
struct EXWidget : EXWidget_base {
};
struct EXWidgetPage {
    void SetFocus(EXWidget *);
    char pad_0[0x5C];
    EXWidget *m_5C;
};
struct S_v1_base {
    char pad_0[0x48];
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
    virtual void vf_054(long, long, long, long, long);
};
struct S_v1 : S_v1_base {
};
void EXWidgetPage::SetFocus(EXWidget *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_5C;
    if (v1 != 0 && (char *)v1 != (char *)a1) {
        v1->vf_054(4, 0, 0, 0, 0);
    }
    m_5C = a1;
    if (a1 == 0) {
        return;
    }
    a1->SendMsg(5, 0, 0, 0, 0);
}
