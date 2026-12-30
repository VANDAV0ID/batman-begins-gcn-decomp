// @match _._26XItemPhysics_RacingPhysics
// 0x8010C2F0, 108 bytes: XItemPhysics_RacingPhysics::~XItemPhysics_RacingPhysics(void)
struct XItemPhysics_RacingPhysics;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_RacingPhysics : EXItemPhysics {
    ~XItemPhysics_RacingPhysics(void);
    virtual void vf_00C(void);
    char pad_10[0x468];
    unsigned long m_478;
};
void EXFree(void *);
XItemPhysics_RacingPhysics::~XItemPhysics_RacingPhysics(void) {
    unsigned long v1;
    v1 = m_478;
    if (v1) {
        EXFree((void *)v1);
        m_478 = 0;
    }
}
