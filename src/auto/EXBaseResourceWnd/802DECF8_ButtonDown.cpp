// @match ButtonDown__17EXBaseResourceWndUl
// 0x802DECF8, 104 bytes: EXBaseResourceWnd::ButtonDown(unsigned long)
struct EXBaseResourceWnd;
struct EXInfoTreeWnd;
struct EXBaseResourceWnd {
    void ButtonDown(unsigned long);
    void MouseMoveMemory(long, long);
};
struct EXInfoTreeWnd {
    void ButtonDown(unsigned long);
};
void EXBaseResourceWnd::ButtonDown(unsigned long a1) {
    if (a1 == 32) {
        MouseMoveMemory(0, 16);
    } else {
        if (a1 == 64) {
            MouseMoveMemory(0, -16);
        }
    }
    ((EXInfoTreeWnd *)this)->ButtonDown(a1);
}
