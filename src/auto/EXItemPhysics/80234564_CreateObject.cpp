// @match CreateObject__13EXItemPhysics
// 0x80234564, 44 bytes: EXItemPhysics::CreateObject(void)
struct EXItemPhysics;
struct EXItemPhysics {
    static EXItemPhysics *CreateObject(void);
    EXItemPhysics(void);
    long m_0[4];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemPhysics *EXItemPhysics::CreateObject(void) {
    return new EXItemPhysics;
}
