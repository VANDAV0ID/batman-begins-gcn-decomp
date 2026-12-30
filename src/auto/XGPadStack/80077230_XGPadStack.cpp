// @match __10XGPadStack
// 0x80077230, 60 bytes: XGPadStack::XGPadStack(void)
struct XGPadStack;
struct XGPadStack {
    XGPadStack(void);
    void Initialise(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XGPadStack::XGPadStack(void) {
    Initialise();
}
