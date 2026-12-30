// @match LoadState__10EXStatsWnd
// 0x801CFB58, 444 bytes: EXStatsWnd::LoadState(void)
struct EXStateSaver;
struct EXStatsWnd;
struct EXString;
template <class T> inline T *Obj(T *p) { return p; }
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    long Restore(EXString &, unsigned long) const;
    ~EXStateSaver(void);
    long m_0[4];
};
struct EXStatsWnd {
    void LoadState(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x18C];
    unsigned long m_1B0;
    char pad_1B4[0x14];
    unsigned long m_1C8;
    unsigned long m_1CC;
    char pad_1D0[0xC];
    unsigned char m_1DC;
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
void EXStatsWnd::LoadState(void) {
    EXStateSaver l8(EXString("GCNuStatsWnd"));
    m_14 = l8.Restore(EXString("X"), m_14);
    m_18 = l8.Restore(EXString("Y"), m_18);
    m_1C = l8.Restore(EXString("W"), m_1C);
    m_20 = l8.Restore(EXString("H"), m_20);
    m_1C8 = l8.Restore(EXString("ViewType"), 0);
    m_1CC = l8.Restore(EXString("TimerViewType"), 0);
    m_1B0 = l8.Restore(EXString("GroupNum"), 0);
    m_1DC = l8.Restore(EXString("Precision"), 5);
}
