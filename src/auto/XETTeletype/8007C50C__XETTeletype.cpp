// @match _._11XETTeletype
// 0x8007C50C, 48 bytes: XETTeletype::~XETTeletype(void)
struct XETTeletype;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETTeletype : XEffectorBase {
    ~XETTeletype(void);
    virtual void vf_00C(void);
};
XETTeletype::~XETTeletype(void) {
}
