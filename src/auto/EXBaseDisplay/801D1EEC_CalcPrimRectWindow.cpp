// @match CalcPrimRectWindow__13EXBaseDisplayP11EXDListItem
// 0x801D1EEC, 36 bytes: EXBaseDisplay::CalcPrimRectWindow(EXDListItem *)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseDisplay {
    long CalcPrimRectWindow(EXDListItem *);
};
struct EXBaseWnd {
    void CalcPrimRects(void);
};
long EXBaseDisplay::CalcPrimRectWindow(EXDListItem *a1) {
    ((EXBaseWnd *)this)->CalcPrimRects();
    return 1;
}
