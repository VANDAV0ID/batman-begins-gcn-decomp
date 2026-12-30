// @match StartMemoryHistograms__C17EXBaseResourceWnd
// 0x802DFB94, 404 bytes: EXBaseResourceWnd::StartMemoryHistograms(void) const
struct EXBaseResourceWnd;
struct EXMenu;
struct EXString;
struct EXBaseResourceWnd {
    void StartMemoryHistograms(void) const;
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
void EXBaseResourceWnd::StartMemoryHistograms(void) const {
    EXMenu *v1;
    EXMenu *v2;
    EXMenu *v3;
    v1 = (EXMenu *)m_D8;
    v2 = (EXMenu *)v1->AddSubMenu(EXString("View"), 0);
    v2->AddItem(EXString("Alloc Size"), 0x30000028);
    v2->AddItem(EXString("Free Size"), 0x30000029);
    v2->AddItem(EXString("Alloc Count"), 0x3000002A);
    v2->AddItem(EXString("Free Count"), 0x3000002B);
    v2->AddItem(EXString("Alloc Scan"), 0x3000002C);
    v2->AddItem(EXString("Free Scan"), 0x3000002D);
    v3 = (EXMenu *)m_D8;
    v3->AddItem(EXString("Reset"), 0x30000020);
}
