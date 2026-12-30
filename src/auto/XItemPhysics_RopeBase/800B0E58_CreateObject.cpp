// @match CreateObject__21XItemPhysics_RopeBase
// 0x800B0E58, 44 bytes: XItemPhysics_RopeBase::CreateObject(void)
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    static XItemPhysics_RopeBase *CreateObject(void);
    XItemPhysics_RopeBase(void);
    long m_0[174];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_RopeBase *XItemPhysics_RopeBase::CreateObject(void) {
    return new XItemPhysics_RopeBase;
}
