// @match _._10EXWatchWnd
// 0x80314954, 32 bytes: EXWatchWnd::~EXWatchWnd(void)
struct EXWatchWnd;
struct EXWnd;
struct EXWnd {
    ~EXWnd(void);
};
struct EXWatchWnd : EXWnd {
    ~EXWatchWnd(void);
};
EXWatchWnd::~EXWatchWnd(void) {
}
