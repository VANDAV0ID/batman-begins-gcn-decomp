// @match CreateObject__23XItemHandler_ObjectDoor
// 0x80175630, 44 bytes: XItemHandler_ObjectDoor::CreateObject(void)
struct XItemHandler_ObjectDoor;
struct XItemHandler_ObjectDoor {
    static XItemHandler_ObjectDoor *CreateObject(void);
    XItemHandler_ObjectDoor(void);
    long m_0[338];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ObjectDoor *XItemHandler_ObjectDoor::CreateObject(void) {
    return new XItemHandler_ObjectDoor;
}
