// @match RedrawWindows__13EXBaseDisplay
// 0x801D1E8C, 96 bytes: EXBaseDisplay::RedrawWindows(void)
struct EXBaseDisplay;
struct EXDListItem;
struct EXBaseDisplay {
    void RedrawWindows(void);
    static void CalcPrimRectWindow(EXDListItem *);
    static void RedrawWindow(EXDListItem *);
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXDListItem {
    void Apply(void *, void *);
};
void EXBaseDisplay::RedrawWindows(void) {
    EXDListItem *v1;
    char *v2;
    EXDListItem *v3;
    char *v4;
    v1 = (EXDListItem *)m_18;
    v2 = (char *)EXBaseDisplay::CalcPrimRectWindow;
    if (v1) {
        v1->Apply((void *)v2, 0);
    }
    v3 = (EXDListItem *)m_18;
    v4 = (char *)EXBaseDisplay::RedrawWindow;
    if (v3 == 0) {
        return;
    }
    v3->Apply((void *)v4, 0);
}
