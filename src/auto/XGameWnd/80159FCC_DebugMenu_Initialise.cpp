// @match DebugMenu_Initialise__8XGameWnd
// 0x80159FCC, 156 bytes: XGameWnd::DebugMenu_Initialise(void)
struct EXMenu;
struct EXString;
struct XGameWnd;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXMenu {
    EXMenu(void);
    void AddItem(EXString &, unsigned long);
    unsigned char m_0;
    char pad_1[0x1B];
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
struct XGameWnd {
    long DebugMenu_Initialise(void);
    long DebugMenu_Initialise_LevelMenu(EXMenu *);
    char pad_0[0xD8];
    EXMenu *m_D8;
    char pad_DC[0x3B0];
    unsigned long m_48C;
    char pad_490[0x4];
    unsigned long m_494;
};
long XGameWnd::DebugMenu_Initialise(void) {
    long v1;
    EXMenu *v2;
    EXMenu *v3;
    v1 = 1;
    v2 = new EXMenu;
    m_D8 = v2;
    m_494 = 0;
    m_48C = 0;
    if (DebugMenu_Initialise_LevelMenu(v2) == 0) {
        v1 = 0;
    }
    v3 = m_D8;
    v3->AddItem(EXString("-----------"), 0);
    m_D8->m_0 = 0;
    return v1;
}
