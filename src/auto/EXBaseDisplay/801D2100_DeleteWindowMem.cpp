// @match DeleteWindowMem__13EXBaseDisplayP11EXDListItem
// 0x801D2100, 36 bytes: EXBaseDisplay::DeleteWindowMem(EXDListItem *)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseDisplay {
    long DeleteWindowMem(EXDListItem *);
};
struct EXBaseWnd {
    void DeleteMem(void);
};
long EXBaseDisplay::DeleteWindowMem(EXDListItem *a1) {
    ((EXBaseWnd *)this)->DeleteMem();
    return 1;
}
