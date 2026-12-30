// @match UpdateChild__9EXBaseWndP11EXDListItem
// 0x802885B8, 64 bytes: EXBaseWnd::UpdateChild(EXDListItem *)
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseWnd {
    static long UpdateChild(EXDListItem *);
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
    virtual long vf_024(void);
};
struct EXDListItem : EXDListItem_base {
};
long EXBaseWnd::UpdateChild(EXDListItem *a1) {
    if ((a1->m_6C & 32768)) {
        return 1;
    }
    return a1->vf_024();
}
