// @match _._13XETFontColour
// 0x8007C8CC, 48 bytes: XETFontColour::~XETFontColour(void)
struct XETFontColour;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETFontColour : XEffectorBase {
    ~XETFontColour(void);
    virtual void vf_00C(void);
};
XETFontColour::~XETFontColour(void) {
}
