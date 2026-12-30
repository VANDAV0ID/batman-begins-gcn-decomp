// @match __5XGPad
// 0x80077708, 96 bytes: XGPad::XGPad(void)
struct XGPad;
struct XGPadStack;
struct XGPadStack {
    XGPadStack(void);
    long m_0[5];
};
struct XGPad {
    XGPad(void);
    void Initialise(void);
    XGPadStack m_0[15];
    virtual void vf_008(void);
};
XGPad::XGPad(void) {
    Initialise();
}
