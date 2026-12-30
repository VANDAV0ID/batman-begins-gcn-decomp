// @match CreateObject__25XItemPhysics_HangTrapRope
// 0x800B0EDC, 44 bytes: XItemPhysics_HangTrapRope::CreateObject(void)
struct XItemPhysics_HangTrapRope;
struct XItemPhysics_HangTrapRope {
    static XItemPhysics_HangTrapRope *CreateObject(void);
    XItemPhysics_HangTrapRope(void);
    long m_0[178];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_HangTrapRope *XItemPhysics_HangTrapRope::CreateObject(void) {
    return new XItemPhysics_HangTrapRope;
}
