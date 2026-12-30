// @match Initialise__5XGPad
// 0x800777E8, 68 bytes: XGPad::Initialise(void)
struct XGPad;
struct XGPadStack;
struct XGPad {
    void Initialise(void);
};
struct XGPadStack {
    void SetStackSize(unsigned long);
};
void XGPad::Initialise(void) {
    long v3;
    v3 = 0;
    while (v3 < 15) {
        ((XGPadStack *)((char *)this + v3 * 20))->SetStackSize(10);
        v3 = v3 + 1;
    }
}
