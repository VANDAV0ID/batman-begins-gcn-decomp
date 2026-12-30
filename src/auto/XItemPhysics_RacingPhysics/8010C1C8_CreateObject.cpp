// @match CreateObject__26XItemPhysics_RacingPhysics
// 0x8010C1C8, 44 bytes: XItemPhysics_RacingPhysics::CreateObject(void)
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    static XItemPhysics_RacingPhysics *CreateObject(void);
    XItemPhysics_RacingPhysics(void);
    long m_0[288];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemPhysics_RacingPhysics *XItemPhysics_RacingPhysics::CreateObject(void) {
    return new XItemPhysics_RacingPhysics;
}
