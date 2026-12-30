// @match CreateObject__26XItemHandler_Precipitation
// 0x800203AC, 44 bytes: XItemHandler_Precipitation::CreateObject(void)
struct XItemHandler_Precipitation;
struct XItemHandler_Precipitation {
    static XItemHandler_Precipitation *CreateObject(void);
    XItemHandler_Precipitation(void);
    long m_0[262];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Precipitation *XItemHandler_Precipitation::CreateObject(void) {
    return new XItemHandler_Precipitation;
}
