// @match CreateObject__22XItemHandler_Batmobile
// 0x801189D4, 44 bytes: XItemHandler_Batmobile::CreateObject(void)
struct XItemHandler_Batmobile;
struct XItemHandler_Batmobile {
    static XItemHandler_Batmobile *CreateObject(void);
    XItemHandler_Batmobile(void);
    long m_0[514];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Batmobile *XItemHandler_Batmobile::CreateObject(void) {
    return new XItemHandler_Batmobile;
}
