// @match CreateObject__23XItemHandler_WheelerCar
// 0x801384DC, 44 bytes: XItemHandler_WheelerCar::CreateObject(void)
struct XItemHandler_WheelerCar;
struct XItemHandler_WheelerCar {
    static XItemHandler_WheelerCar *CreateObject(void);
    XItemHandler_WheelerCar(void);
    long m_0[366];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_WheelerCar *XItemHandler_WheelerCar::CreateObject(void) {
    return new XItemHandler_WheelerCar;
}
