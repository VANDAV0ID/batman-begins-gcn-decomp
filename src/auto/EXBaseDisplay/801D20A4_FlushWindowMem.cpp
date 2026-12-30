// @match FlushWindowMem__13EXBaseDisplayP11EXDListItem
// 0x801D20A4, 36 bytes: EXBaseDisplay::FlushWindowMem(EXDListItem *)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseDisplay {
    long FlushWindowMem(EXDListItem *);
};
struct EXBaseWnd {
    void FlushMem(void);
};
long EXBaseDisplay::FlushWindowMem(EXDListItem *a1) {
    ((EXBaseWnd *)this)->FlushMem();
    return 1;
}
