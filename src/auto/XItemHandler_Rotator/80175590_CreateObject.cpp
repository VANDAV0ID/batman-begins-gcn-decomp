// @match CreateObject__20XItemHandler_Rotator
// 0x80175590, 44 bytes: XItemHandler_Rotator::CreateObject(void)
struct XItemHandler_Rotator;
struct XItemHandler_Rotator {
    static XItemHandler_Rotator *CreateObject(void);
    XItemHandler_Rotator(void);
    long m_0[388];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Rotator *XItemHandler_Rotator::CreateObject(void) {
    return new XItemHandler_Rotator;
}
