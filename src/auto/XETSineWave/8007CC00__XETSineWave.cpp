// @match _._11XETSineWave
// 0x8007CC00, 84 bytes: XETSineWave::~XETSineWave(void)
struct XETSineWave;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETSineWave : XEffectorBase {
    ~XETSineWave(void);
    virtual void vf_00C(void);
    char pad_14[0x10];
    unsigned long m_24;
};
void EXFree(void *);
XETSineWave::~XETSineWave(void) {
    unsigned long v1;
    v1 = m_24;
    if (v1) {
        EXFree((void *)v1);
    }
}
