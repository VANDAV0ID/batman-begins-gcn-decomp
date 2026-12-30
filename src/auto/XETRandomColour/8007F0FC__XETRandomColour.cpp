// @match _._15XETRandomColour
// 0x8007F0FC, 48 bytes: XETRandomColour::~XETRandomColour(void)
struct XETRandomColour;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETRandomColour : XEffectorBase {
    ~XETRandomColour(void);
    virtual void vf_00C(void);
};
XETRandomColour::~XETRandomColour(void) {
}
