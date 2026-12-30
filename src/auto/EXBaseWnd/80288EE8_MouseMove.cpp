// @match MouseMove__9EXBaseWndll
// 0x80288EE8, 4 bytes: EXBaseWnd::MouseMove(long, long)
struct EXBaseWnd;
struct EXBaseWnd {
    void MouseMove(long, long);
};
void EXBaseWnd::MouseMove(long a1, long a2) {
}
