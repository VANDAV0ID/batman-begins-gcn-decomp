// @match ButtonUp__17EXBaseResourceWndUl
// 0x802DED60, 32 bytes: EXBaseResourceWnd::ButtonUp(unsigned long)
struct EXBaseResourceWnd;
struct EXInfoTreeWnd;
struct EXBaseResourceWnd {
    void ButtonUp(unsigned long);
};
struct EXInfoTreeWnd {
    void ButtonUp(unsigned long);
};
void EXBaseResourceWnd::ButtonUp(unsigned long a1) {
    ((EXInfoTreeWnd *)this)->ButtonUp(a1);
}
