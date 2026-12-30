// @match _._8XETShaky
// 0x8007D6AC, 48 bytes: XETShaky::~XETShaky(void)
struct XETShaky;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETShaky : XEffectorBase {
    ~XETShaky(void);
    virtual void vf_00C(void);
};
XETShaky::~XETShaky(void) {
}
