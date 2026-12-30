// @match _._13XETAlphaCycle
// 0x8007DF78, 76 bytes: XETAlphaCycle::~XETAlphaCycle(void)
struct XETAlphaCycle;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETAlphaCycle : XEffectorBase {
    ~XETAlphaCycle(void);
    void SetAlphaCount(long);
    virtual void vf_00C(void);
};
XETAlphaCycle::~XETAlphaCycle(void) {
    SetAlphaCount(0);
}
