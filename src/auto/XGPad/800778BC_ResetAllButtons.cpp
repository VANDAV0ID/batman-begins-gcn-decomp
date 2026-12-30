// @match ResetAllButtons__5XGPad
// 0x800778BC, 64 bytes: XGPad::ResetAllButtons(void)
struct XGPad;
struct XGPadStack;
struct XGPad {
    void ResetAllButtons(void);
};
struct XGPadStack {
    void ResetAllStack(void);
};
void XGPad::ResetAllButtons(void) {
    long v3;
    v3 = 0;
    while (v3 < 15) {
        ((XGPadStack *)((char *)this + v3 * 20))->ResetAllStack();
        v3 = v3 + 1;
    }
}
