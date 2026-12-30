// @match CreateObject__17XItemPhysics_Rope
// 0x800B0E84, 44 bytes: XItemPhysics_Rope::CreateObject(void)
struct XItemPhysics_Rope;
struct XItemPhysics_Rope {
    static XItemPhysics_Rope *CreateObject(void);
    XItemPhysics_Rope(void);
    long m_0[200];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_Rope *XItemPhysics_Rope::CreateObject(void) {
    return new XItemPhysics_Rope;
}
