// @match DrawChild__9EXBaseWndP11EXDListItem
// 0x80288798, 64 bytes: EXBaseWnd::DrawChild(EXDListItem *)
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseWnd {
    static long DrawChild(EXDListItem *);
};
struct EXDListItem_base {
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0xF8];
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
    virtual long vf_040(void);
};
struct EXDListItem : EXDListItem_base {
};
long EXBaseWnd::DrawChild(EXDListItem *a1) {
    if ((a1->m_6C & 32768)) {
        return 1;
    }
    return a1->vf_040();
}
