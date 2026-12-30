// @match CreateObject__28XItemHandler_HelicopterLight
// 0x8013025C, 44 bytes: XItemHandler_HelicopterLight::CreateObject(void)
struct XItemHandler_HelicopterLight;
struct XItemHandler_HelicopterLight {
    static XItemHandler_HelicopterLight *CreateObject(void);
    XItemHandler_HelicopterLight(void);
    long m_0[284];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_HelicopterLight *XItemHandler_HelicopterLight::CreateObject(void) {
    return new XItemHandler_HelicopterLight;
}
