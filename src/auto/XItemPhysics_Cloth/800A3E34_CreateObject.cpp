// @match CreateObject__18XItemPhysics_Cloth
// 0x800A3E34, 44 bytes: XItemPhysics_Cloth::CreateObject(void)
struct XItemPhysics_Cloth;
struct XItemPhysics_Cloth {
    static XItemPhysics_Cloth *CreateObject(void);
    XItemPhysics_Cloth(void);
    long m_0[56];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_Cloth *XItemPhysics_Cloth::CreateObject(void) {
    return new XItemPhysics_Cloth;
}
