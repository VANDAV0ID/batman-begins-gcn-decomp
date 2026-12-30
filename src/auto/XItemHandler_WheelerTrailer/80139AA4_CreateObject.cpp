// @match CreateObject__27XItemHandler_WheelerTrailer
// 0x80139AA4, 44 bytes: XItemHandler_WheelerTrailer::CreateObject(void)
struct XItemHandler_WheelerTrailer;
struct XItemHandler_WheelerTrailer {
    static XItemHandler_WheelerTrailer *CreateObject(void);
    XItemHandler_WheelerTrailer(void);
    long m_0[256];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_WheelerTrailer *XItemHandler_WheelerTrailer::CreateObject(void) {
    return new XItemHandler_WheelerTrailer;
}
