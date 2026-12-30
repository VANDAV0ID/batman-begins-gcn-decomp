// @match CalcChildPrimRects__9EXBaseWndP11EXDListItem
// 0x80288474, 36 bytes: EXBaseWnd::CalcChildPrimRects(EXDListItem *)
struct EXBaseWnd;
struct EXDListItem;
struct EXBaseWnd {
    long CalcChildPrimRects(EXDListItem *);
    void CalcPrimRects(void);
};
long EXBaseWnd::CalcChildPrimRects(EXDListItem *a1) {
    CalcPrimRects();
    return 1;
}
