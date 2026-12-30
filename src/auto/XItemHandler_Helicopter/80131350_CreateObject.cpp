// @match CreateObject__23XItemHandler_Helicopter
// 0x80131350, 44 bytes: XItemHandler_Helicopter::CreateObject(void)
struct XItemHandler_Helicopter;
struct XItemHandler_Helicopter {
    static XItemHandler_Helicopter *CreateObject(void);
    XItemHandler_Helicopter(void);
    long m_0[266];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Helicopter *XItemHandler_Helicopter::CreateObject(void) {
    return new XItemHandler_Helicopter;
}
