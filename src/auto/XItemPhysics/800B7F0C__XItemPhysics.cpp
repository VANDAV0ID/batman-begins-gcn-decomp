// @match _._12XItemPhysics
// 0x800B7F0C, 148 bytes: XItemPhysics::~XItemPhysics(void)
struct EXItem;
struct EXItemPhysics;
struct XItemPhysics;
struct XPhysicsHandlerInterface;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXItem {
    void SetItemPhysics(EXItemPhysics *);
};
struct XPhysicsHandlerInterface {
    ~XPhysicsHandlerInterface(void);
};
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    unsigned long m_0;
    char pad_4[0x8];
    virtual void vf_008(void);
};
struct XItemPhysics : EXItemPhysics {
    ~XItemPhysics(void);
    virtual void vf_00C(void);
    char pad_10[0x30];
    XPhysicsHandlerInterface m_40;
    char pad_44[0x80];
    unsigned long m_C4;
    char pad_C8[0x114];
    unsigned long m_1DC;
};
void EXFree(void *);
XItemPhysics::~XItemPhysics(void) {
    unsigned long v1;
    EXItem *v2;
    v1 = m_C4;
    if (v1) {
        EXFree((void *)v1);
        m_C4 = 0;
    }
    v2 = (EXItem *)m_0;
    if (v2) {
        v2->SetItemPhysics(0);
    }
    EXFree((void *)m_1DC);
}
