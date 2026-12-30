// @match FlushAllWindowMem__13EXBaseDisplay
// 0x801D20C8, 56 bytes: EXBaseDisplay::FlushAllWindowMem(void)
struct EXBaseDisplay;
struct EXDListItem;
struct EXBaseDisplay {
    void FlushAllWindowMem(void);
    static void FlushWindowMem(EXDListItem *);
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXDListItem {
    void Apply(void *, void *);
};
void EXBaseDisplay::FlushAllWindowMem(void) {
    EXDListItem *v1;
    char *v2;
    v1 = (EXDListItem *)m_18;
    v2 = (char *)EXBaseDisplay::FlushWindowMem;
    if (v1 == 0) {
        return;
    }
    v1->Apply((void *)v2, 0);
}
