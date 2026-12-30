// @match DrawCtrl__17XCtrlItemSelectorP5EXWnd
// 0x8006EA14, 100 bytes: XCtrlItemSelector::DrawCtrl(EXWnd *)
struct EXBaseWnd;
struct EXGeoFile;
struct EXWnd;
struct S_l8;
struct XCtrlItemSelector;
struct XLenny;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
};
struct EXWnd {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_l8 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    char pad_4[0x4];
};
struct XCtrlItemSelector {
    void DrawCtrl(EXWnd *);
    char pad_0[0x6CC];
    unsigned long m_6CC;
};
struct XLenny {
    static long Language_GetDefaultFont(void);
};
void XCtrlItemSelector::DrawCtrl(EXWnd *a1) {
    S_l8 l8;
    EXGeoFile *v1;
    if (a1 == 0) {
        return;
    }
    v1 = (EXGeoFile *)m_6CC;
    ((EXBaseWnd *)a1)->SelectFont(v1, XLenny::Language_GetDefaultFont());
    l8.m_0 = -128;
    l8.m_1 = -128;
    l8.m_2 = -128;
    l8.m_3 = -128;
    a1->m_80 = *(unsigned long *)(char *)&l8;
}
