// @match CreateObject__19XItemHandler_Pickup
// 0x801A2ED8, 44 bytes: XItemHandler_Pickup::CreateObject(void)
struct XItemHandler_Pickup;
struct XItemHandler_Pickup {
    static XItemHandler_Pickup *CreateObject(void);
    XItemHandler_Pickup(void);
    long m_0[342];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Pickup *XItemHandler_Pickup::CreateObject(void) {
    return new XItemHandler_Pickup;
}
