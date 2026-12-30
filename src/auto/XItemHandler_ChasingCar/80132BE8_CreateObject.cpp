// @match CreateObject__23XItemHandler_ChasingCar
// 0x80132BE8, 44 bytes: XItemHandler_ChasingCar::CreateObject(void)
struct XItemHandler_ChasingCar;
struct XItemHandler_ChasingCar {
    static XItemHandler_ChasingCar *CreateObject(void);
    XItemHandler_ChasingCar(void);
    long m_0[392];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ChasingCar *XItemHandler_ChasingCar::CreateObject(void) {
    return new XItemHandler_ChasingCar;
}
