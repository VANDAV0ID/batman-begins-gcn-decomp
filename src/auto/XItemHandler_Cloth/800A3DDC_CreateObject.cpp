// @match CreateObject__18XItemHandler_Cloth
// 0x800A3DDC, 44 bytes: XItemHandler_Cloth::CreateObject(void)
struct XItemHandler_Cloth;
struct XItemHandler_Cloth {
    static XItemHandler_Cloth *CreateObject(void);
    XItemHandler_Cloth(void);
    long m_0[256];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Cloth *XItemHandler_Cloth::CreateObject(void) {
    return new XItemHandler_Cloth;
}
