// @match SaveState__17EXBaseResourceWnd
// 0x802DE790, 252 bytes: EXBaseResourceWnd::SaveState(void)
struct EXBaseResourceWnd;
struct EXStateSaver;
struct EXString;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseResourceWnd {
    void SaveState(void);
    char pad_0[0x1BC];
    unsigned long m_1BC;
    char pad_1C0[0x4];
    unsigned long m_1C4;
    char pad_1C8[0x4];
    unsigned long m_1CC;
    unsigned long m_1D0;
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
void EXBaseResourceWnd::SaveState(void) {
    EXStateSaver l8(EXString("ResourceWnd"));
    l8.Save(EXString("GCViewType"), m_1BC);
    l8.Save(EXString("GCMEMSize"), m_1C4);
    l8.Save(EXString("GCMEMScale"), m_1CC);
    l8.Save(EXString("GCMEMHistType"), m_1D0);
}
