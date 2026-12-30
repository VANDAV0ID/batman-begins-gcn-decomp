// @match CleanMenuHistory__14EXGeoViewerWnd
// 0x801F799C, 88 bytes: EXGeoViewerWnd::CleanMenuHistory(void)
struct EXGeoViewerWnd;
struct EXMenu;
struct S_v2;
struct EXGeoViewerWnd {
    void CleanMenuHistory(void);
    char pad_0[0x3C4];
    EXMenu *m_3C4;
};
struct EXMenu {
    void DelItemByID(unsigned long, signed char);
};
struct S_v2 {
    unsigned long m_0;
};
void EXGeoViewerWnd::CleanMenuHistory(void) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = 5;
    v2 = (S_v2 *)((char *)this + 1044);
    do {
        v3 = v2->m_0;
        v2 = (S_v2 *)((char *)v2 + 4);
        if (v3) {
            m_3C4->DelItemByID(v3, 0);
        }
        v1 = v1 + -1;
    } while (v1);
}
