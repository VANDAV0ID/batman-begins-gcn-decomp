// @match __14XEffectorStack
// 0x8007B434, 60 bytes: XEffectorStack::XEffectorStack(void)
struct XEffectorStack;
struct XEffectorStack {
    XEffectorStack(void);
    void Initialise(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XEffectorStack::XEffectorStack(void) {
    Initialise();
}
