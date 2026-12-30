// @match _._21XItemPhysics_RopeBase
// 0x800B1048, 108 bytes: XItemPhysics_RopeBase::~XItemPhysics_RopeBase(void)
struct XItemPhysics;
struct XItemPhysics_RopeBase;
struct XMapRopes;
struct XMapRopes {
    void RemoveRope(XItemPhysics_RopeBase *);
    long m_0[4];
};
struct XItemPhysics {
    ~XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_RopeBase : XItemPhysics {
    ~XItemPhysics_RopeBase(void);
    virtual void vf_00C(void);
    char pad_10[0x22C];
    unsigned long m_23C;
    char pad_240[0xC];
    unsigned long m_24C;
    char pad_250[0xC];
    unsigned long m_25C;
};
extern "C" XMapRopes gMapRopes;
void EXFree(void *);
XItemPhysics_RopeBase::~XItemPhysics_RopeBase(void) {
    gMapRopes.RemoveRope(this);
    EXFree((void *)m_25C);
    EXFree((void *)m_24C);
    EXFree((void *)m_23C);
}
