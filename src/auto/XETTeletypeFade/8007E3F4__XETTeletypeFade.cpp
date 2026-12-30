// @match _._15XETTeletypeFade
// 0x8007E3F4, 48 bytes: XETTeletypeFade::~XETTeletypeFade(void)
struct XETTeletypeFade;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETTeletypeFade : XEffectorBase {
    ~XETTeletypeFade(void);
    virtual void vf_00C(void);
};
XETTeletypeFade::~XETTeletypeFade(void) {
}
