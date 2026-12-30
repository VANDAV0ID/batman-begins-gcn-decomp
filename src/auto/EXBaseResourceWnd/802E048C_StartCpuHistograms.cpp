// @match StartCpuHistograms__C17EXBaseResourceWnd
// 0x802E048C, 84 bytes: EXBaseResourceWnd::StartCpuHistograms(void) const
struct EXBaseResourceWnd;
struct EXMenu;
struct EXString;
struct EXBaseResourceWnd {
    void StartCpuHistograms(void) const;
    char pad_0[0xD8];
    unsigned long m_D8;
};
struct EXMenu {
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
void EXBaseResourceWnd::StartCpuHistograms(void) const {
    EXMenu *v1;
    v1 = (EXMenu *)m_D8;
    v1->AddItem(EXString("Reset"), 0x30000020);
}
