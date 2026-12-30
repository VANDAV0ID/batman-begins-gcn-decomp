// @match __11XETSineWave
// 0x8007CBBC, 68 bytes: XETSineWave::XETSineWave(void)
struct XETSineWave;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETSineWave : XEffectorBase {
    XETSineWave(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETSineWave::XETSineWave(void) {
    Initialise();
}
