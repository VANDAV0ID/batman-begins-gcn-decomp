// @match DebugMenu_Initialise_LevelMenu__8XGameWndP6EXMenu
// 0x8015A068, 332 bytes: XGameWnd::DebugMenu_Initialise_LevelMenu(EXMenu *)
struct EXMenu;
struct EXString;
struct XGameWnd;
struct EXMenu {
    long AddSubMenu(EXString &, unsigned long);
    void AddItem(EXString &, unsigned long);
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
    long DebugMenu_Initialise_LevelMenu(EXMenu *);
    char pad_0[0x474];
    unsigned long m_474;
    unsigned long m_478;
    unsigned long m_47C;
    unsigned long m_480;
    unsigned long m_484;
};
long XGameWnd::DebugMenu_Initialise_LevelMenu(EXMenu *a1) {
    EXMenu *v1;
    EXMenu *v2;
    EXMenu *v3;
    EXMenu *v4;
    EXMenu *v5;
    m_474 = a1->AddSubMenu(EXString("Level"), 0);
    v1 = (EXMenu *)m_474;
    m_478 = v1->AddSubMenu(EXString("Test Maps"), 0);
    v2 = (EXMenu *)m_474;
    m_47C = v2->AddSubMenu(EXString("Sub-Maps"), 0);
    v3 = (EXMenu *)m_474;
    m_480 = v3->AddSubMenu(EXString("Racing-Maps"), 0);
    v4 = (EXMenu *)m_474;
    m_484 = v4->AddSubMenu(EXString("Other"), 0);
    v5 = (EXMenu *)m_474;
    v5->AddItem(EXString("-----------"), 0);
    return 1;
}
