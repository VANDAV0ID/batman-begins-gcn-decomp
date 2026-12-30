// @match UpdateEditMenu__14EXGeoViewerWnd
// 0x801F7CD4, 220 bytes: EXGeoViewerWnd::UpdateEditMenu(void)
struct EXGeoFile;
struct EXGeoViewerWnd;
struct EXMenu;
struct EXString;
struct S_v2;
template <class T> inline T *Obj(T *p) { return p; }
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoViewerWnd {
    void UpdateEditMenu(void);
    long GetDebug(EXGeoFile *, int, int) const;
    char pad_0[0x2E8];
    unsigned long m_2E8;
    char pad_2EC[0x10];
    unsigned long m_2FC;
    char pad_300[0x8];
    unsigned long m_308;
    char pad_30C[0xC4];
    unsigned long m_3D0;
};
struct EXMenu {
    long DelAllItems(void);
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
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
void EXGeoViewerWnd::UpdateEditMenu(void) {
    EXMenu *v1;
    S_v2 *v2;
    long v3;
    EXMenu *v4;
    EXMenu *v5;
    v1 = (EXMenu *)m_3D0;
    if (v1 == 0) {
        return;
    }
    v1->DelAllItems();
    v2 = (S_v2 *)EXGeoFile::GetGeoFile(m_308);
    if (v2 == 0) {
        return;
    }
    v3 = 1;
    if (v2->m_20 == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (EXMenu *)m_3D0;
    v4->AddItem(EXString("Load Elf"), 0x50000);
    if (GetDebug((EXGeoFile *)v2, m_2FC, m_2E8) == 0) {
        return;
    }
    v5 = (EXMenu *)m_3D0;
    v5->AddItem(EXString("Open Wnd"), 0x60000);
}
