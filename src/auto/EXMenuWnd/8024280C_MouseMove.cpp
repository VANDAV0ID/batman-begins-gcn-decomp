// @match MouseMove__9EXMenuWndll
// 0x8024280C, 4 bytes: EXMenuWnd::MouseMove(long, long)
struct EXMenuWnd;
struct EXMenuWnd {
    void MouseMove(long, long);
};
void EXMenuWnd::MouseMove(long a1, long a2) {
}
