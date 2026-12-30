// @match UpdateWindow__13EXBaseDisplayP11EXDListItem
// 0x801D1F10, 64 bytes: EXBaseDisplay::UpdateWindow(EXDListItem *)
struct EXBaseDisplay;
struct EXDListItem;
struct EXBaseDisplay {
    static long UpdateWindow(EXDListItem *);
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
long EXBaseDisplay::UpdateWindow(EXDListItem *a1) {
    if ((a1->m_6C & 32768)) {
        return 1;
    }
    return a1->vf_024();
}
