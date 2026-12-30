// @match CreateObject__23XItemHandler_PhysicsCar
// 0x801189A8, 44 bytes: XItemHandler_PhysicsCar::CreateObject(void)
struct XItemHandler_PhysicsCar;
struct XItemHandler_PhysicsCar {
    static XItemHandler_PhysicsCar *CreateObject(void);
    XItemHandler_PhysicsCar(void);
    long m_0[338];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_PhysicsCar *XItemHandler_PhysicsCar::CreateObject(void) {
    return new XItemHandler_PhysicsCar;
}
