// @match Update__10EXDebugWnd
// 0x801D0DDC, 8 bytes: EXDebugWnd::Update(void)
struct EXDebugWnd;
struct EXDebugWnd {
    long Update(void);
};
long EXDebugWnd::Update(void) {
    return 1;
}
