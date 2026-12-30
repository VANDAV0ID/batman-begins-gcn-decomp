// @match SaveState__10EXStatsWnd
// 0x801CF9BC, 412 bytes: EXStatsWnd::SaveState(void)
struct EXStateSaver;
struct EXStatsWnd;
struct EXString;
template <class T> inline T *Obj(T *p) { return p; }
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    void Save(EXString &, unsigned long);
    ~EXStateSaver(void);
    long m_0[4];
};
struct EXStatsWnd {
    void SaveState(void);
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
void EXStatsWnd::SaveState(void) {
    EXStateSaver l8(EXString("GCNuStatsWnd"));
    l8.Save(EXString("X"), m_14);
    l8.Save(EXString("Y"), m_18);
    l8.Save(EXString("W"), m_1C);
    l8.Save(EXString("H"), m_20);
    l8.Save(EXString("ViewType"), m_1C8);
    l8.Save(EXString("TimerViewType"), m_1CC);
    l8.Save(EXString("GroupNum"), m_1B0);
    l8.Save(EXString("Precision"), m_1DC);
}
