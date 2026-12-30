// @match StartFileSystem__C17EXBaseResourceWnd
// 0x802E067C, 316 bytes: EXBaseResourceWnd::StartFileSystem(void) const
struct EXBaseResourceWnd;
struct EXMenu;
struct EXString;
struct EXBaseResourceWnd {
    void StartFileSystem(void) const;
    char pad_0[0xD8];
    unsigned long m_D8;
};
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
void EXBaseResourceWnd::StartFileSystem(void) const {
    EXMenu *v1;
    EXMenu *v2;
    EXMenu *v3;
    v1 = (EXMenu *)m_D8;
    v2 = (EXMenu *)v1->AddSubMenu(EXString("Display"), 0);
    v2->AddItem(EXString("Activity"), 0x30000030);
    v2->AddItem(EXString("Open Files"), 0x30000031);
    v3 = (EXMenu *)m_D8;
    v2 = (EXMenu *)v3->AddSubMenu(EXString("Display Type"), 0);
    v2->AddItem(EXString("Bar"), 0x30000032);
    v2->AddItem(EXString("Line"), 0x30000033);
}
