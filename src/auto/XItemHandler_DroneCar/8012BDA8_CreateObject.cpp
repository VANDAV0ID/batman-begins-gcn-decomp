// @match CreateObject__21XItemHandler_DroneCar
// 0x8012BDA8, 44 bytes: XItemHandler_DroneCar::CreateObject(void)
struct XItemHandler_DroneCar;
struct XItemHandler_DroneCar {
    static XItemHandler_DroneCar *CreateObject(void);
    XItemHandler_DroneCar(void);
    long m_0[372];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_DroneCar *XItemHandler_DroneCar::CreateObject(void) {
    return new XItemHandler_DroneCar;
}
