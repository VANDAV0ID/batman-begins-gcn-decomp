// @match InitDebugSettings__4XApp
// 0x80149770, 192 bytes: XApp::InitDebugSettings(void)
struct EXStateSaver;
struct EXString;
struct XApp;
template <class T> inline T *Obj(T *p) { return p; }
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    long Restore(EXString &, unsigned long) const;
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
struct XApp {
    void InitDebugSettings(void);
    char pad_0[0x70];
    unsigned long m_70;
};
void XApp::InitDebugSettings(void) {
    EXStateSaver l8(EXString("Debug"));
    m_70 = l8.Restore(EXString("LogLev"), -1);
    if (m_70 == -1) {
        m_70 = 0;
        l8.Save(EXString("LogLev"), m_70);
    }
}
