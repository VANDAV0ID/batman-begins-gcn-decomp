// @match CreateObject__26XItemPhysics_AttachedCloth
// 0x800A3E60, 44 bytes: XItemPhysics_AttachedCloth::CreateObject(void)
struct XItemPhysics_AttachedCloth;
struct XItemPhysics_AttachedCloth {
    static XItemPhysics_AttachedCloth *CreateObject(void);
    XItemPhysics_AttachedCloth(void);
    long m_0[78];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_AttachedCloth *XItemPhysics_AttachedCloth::CreateObject(void) {
    return new XItemPhysics_AttachedCloth;
}
