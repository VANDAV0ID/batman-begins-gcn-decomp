// @match InitialUpdate__17EXBaseResourceWnd
// 0x802DE65C, 308 bytes: EXBaseResourceWnd::InitialUpdate(void)
struct EXBaseResourceWnd;
struct EXStateSaver;
struct EXString;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseResourceWnd_base {
    char pad_0[0x168];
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
    virtual void vf_0DC(void);
    virtual void vf_0E0(void);
    virtual void vf_0E4(void);
    virtual void vf_0E8(void);
    virtual void vf_0EC(void);
    virtual void vf_0F0(void);
    virtual void vf_0F4(void);
    virtual void StartView(void);
};
struct EXBaseResourceWnd : EXBaseResourceWnd_base {
    long InitialUpdate(void);
    char pad_16C[0x50];
    unsigned long m_1BC;
    char pad_1C0[0x4];
    unsigned long m_1C4;
    char pad_1C8[0x4];
    unsigned long m_1CC;
    unsigned long m_1D0;
    unsigned long m_1D4;
    unsigned long m_1D8;
    unsigned long m_1DC;
};
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    long Restore(EXString &, unsigned long) const;
    ~EXStateSaver(void);
    long m_0[4];
};
struct EXString {
    EXString(void) {}
    EXString(const EXString &v) { *(long *)this = *(long *)&v; IncRefCount(); }
    ~EXString() { DeallocMem(); }
    void IncRefCount(void);
    EXString &operator=(EXString &);
    EXString(char *);
    void DeallocMem(void);
    long m_0[2];
};
long EXBaseResourceWnd::InitialUpdate(void) {
    EXStateSaver l8(EXString("ResourceWnd"));
    m_1D4 = 0;
    m_1D8 = 0;
    m_1DC = 0;
    m_1BC = l8.Restore(EXString("GCViewType"), 1);
    m_1C4 = l8.Restore(EXString("GCMEMSize"), 64);
    m_1CC = l8.Restore(EXString("GCMEMScale"), 1);
    m_1D0 = l8.Restore(EXString("GCMEMHistType"), 0);
    StartView();
    return 1;
}
