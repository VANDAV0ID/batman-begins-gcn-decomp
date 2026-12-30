// @match __19XInventoryInterface
// 0x80053D38, 60 bytes: XInventoryInterface::XInventoryInterface(void)
struct XInventoryInterface;
struct XInventoryInterface {
    XInventoryInterface(void);
    void Initialise(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
XInventoryInterface::XInventoryInterface(void) {
    Initialise();
}
