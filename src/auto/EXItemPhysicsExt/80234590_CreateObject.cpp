// @match CreateObject__16EXItemPhysicsExt
// 0x80234590, 44 bytes: EXItemPhysicsExt::CreateObject(void)
struct EXItemPhysicsExt;
struct EXItemPhysicsExt {
    static EXItemPhysicsExt *CreateObject(void);
    EXItemPhysicsExt(void);
    long m_0[16];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemPhysicsExt *EXItemPhysicsExt::CreateObject(void) {
    return new EXItemPhysicsExt;
}
