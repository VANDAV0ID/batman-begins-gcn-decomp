// @match __15XETRandomColour
// 0x8007F0B8, 68 bytes: XETRandomColour::XETRandomColour(void)
struct XETRandomColour;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETRandomColour : XEffectorBase {
    XETRandomColour(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETRandomColour::XETRandomColour(void) {
    Initialise();
}
