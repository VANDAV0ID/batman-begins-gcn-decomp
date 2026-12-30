// @match __14XHelpInterface
// 0x80053728, 60 bytes: XHelpInterface::XHelpInterface(void)
struct XHelpInterface;
struct XHelpInterface {
    XHelpInterface(void);
    void Initialise(void);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
XHelpInterface::XHelpInterface(void) {
    Initialise();
}
