// @match LoadState__10EXWatchWnd
// 0x801CF288, 312 bytes: EXWatchWnd::LoadState(void)
struct EXStateSaver;
struct EXString;
struct EXWatchWnd;
template <class T> inline T *Obj(T *p) { return p; }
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
struct EXWatchWnd {
    void LoadState(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x188];
    short m_1AC;
};
void EXWatchWnd::LoadState(void) {
    EXStateSaver l8(EXString("GCWatchWnd"));
    m_14 = l8.Restore(EXString("X"), m_14);
    m_18 = l8.Restore(EXString("Y"), m_18);
    m_1C = l8.Restore(EXString("W"), m_1C);
    m_20 = l8.Restore(EXString("H"), m_20);
    m_1AC = l8.Restore(EXString("StartRow"), 0);
}
