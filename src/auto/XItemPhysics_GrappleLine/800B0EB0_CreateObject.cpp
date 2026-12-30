// @match CreateObject__24XItemPhysics_GrappleLine
// 0x800B0EB0, 44 bytes: XItemPhysics_GrappleLine::CreateObject(void)
struct XItemPhysics_GrappleLine;
struct XItemPhysics_GrappleLine {
    static XItemPhysics_GrappleLine *CreateObject(void);
    XItemPhysics_GrappleLine(void);
    long m_0[202];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_GrappleLine *XItemPhysics_GrappleLine::CreateObject(void) {
    return new XItemPhysics_GrappleLine;
}
