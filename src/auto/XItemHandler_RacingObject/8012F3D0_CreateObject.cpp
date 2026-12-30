// @match CreateObject__25XItemHandler_RacingObject
// 0x8012F3D0, 44 bytes: XItemHandler_RacingObject::CreateObject(void)
struct XItemHandler_RacingObject;
struct XItemHandler_RacingObject {
    static XItemHandler_RacingObject *CreateObject(void);
    XItemHandler_RacingObject(void);
    long m_0[358];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_RacingObject *XItemHandler_RacingObject::CreateObject(void) {
    return new XItemHandler_RacingObject;
}
