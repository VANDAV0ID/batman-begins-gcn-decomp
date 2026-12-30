// @match CreateObject__20XItemHandler_Dynamic
// 0x800A7650, 44 bytes: XItemHandler_Dynamic::CreateObject(void)
struct XItemHandler_Dynamic;
struct XItemHandler_Dynamic {
    static XItemHandler_Dynamic *CreateObject(void);
    XItemHandler_Dynamic(void);
    long m_0[380];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Dynamic *XItemHandler_Dynamic::CreateObject(void) {
    return new XItemHandler_Dynamic;
}
