// @match __16XHealthInterface
// 0x80053510, 60 bytes: XHealthInterface::XHealthInterface(void)
struct XHealthInterface;
struct XHealthInterface {
    XHealthInterface(void);
    static void Initialise(void);
    virtual void vf_008(void);
};
XHealthInterface::XHealthInterface(void) {
    XHealthInterface::Initialise();
}
