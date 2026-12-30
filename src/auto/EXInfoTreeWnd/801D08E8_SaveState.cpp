// @match SaveState__13EXInfoTreeWnd
// 0x801D08E8, 292 bytes: EXInfoTreeWnd::SaveState(void)
struct EXInfoTreeWnd;
struct EXStateSaver;
struct EXString;
template <class T> inline T *Obj(T *p) { return p; }
struct EXInfoTreeWnd {
    void SaveState(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x188];
    unsigned short m_1AC;
};
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    void Save(EXString &, unsigned long);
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
void EXInfoTreeWnd::SaveState(void) {
    EXStateSaver l8(EXString("GCInfoTreeWnd"));
    l8.Save(EXString("X"), m_14);
    l8.Save(EXString("Y"), m_18);
    l8.Save(EXString("W"), m_1C);
    l8.Save(EXString("H"), m_20);
    l8.Save(EXString("StartRow"), m_1AC);
}
