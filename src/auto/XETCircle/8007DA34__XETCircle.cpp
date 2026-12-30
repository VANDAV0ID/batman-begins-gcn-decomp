// @match _._9XETCircle
// 0x8007DA34, 48 bytes: XETCircle::~XETCircle(void)
struct XETCircle;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETCircle : XEffectorBase {
    ~XETCircle(void);
    virtual void vf_00C(void);
};
XETCircle::~XETCircle(void) {
}
