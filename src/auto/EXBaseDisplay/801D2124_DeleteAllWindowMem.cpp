// @match DeleteAllWindowMem__13EXBaseDisplay
// 0x801D2124, 56 bytes: EXBaseDisplay::DeleteAllWindowMem(void)
struct EXBaseDisplay;
struct EXDListItem;
struct EXBaseDisplay {
    void DeleteAllWindowMem(void);
    static void DeleteWindowMem(EXDListItem *);
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXDListItem {
    void Apply(void *, void *);
};
void EXBaseDisplay::DeleteAllWindowMem(void) {
    EXDListItem *v1;
    char *v2;
    v1 = (EXDListItem *)m_18;
    v2 = (char *)EXBaseDisplay::DeleteWindowMem;
    if (v1 == 0) {
        return;
    }
    v1->Apply((void *)v2, 0);
}
