// @match _._14XETColourCycle
// 0x8007D0C4, 84 bytes: XETColourCycle::~XETColourCycle(void)
struct XETColourCycle;
struct XEffectorBase;
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETColourCycle : XEffectorBase {
    ~XETColourCycle(void);
    virtual void vf_00C(void);
    unsigned long m_14;
};
void EXFree(void *);
XETColourCycle::~XETColourCycle(void) {
    unsigned long v1;
    v1 = m_14;
    if (v1) {
        EXFree((void *)v1);
    }
}
