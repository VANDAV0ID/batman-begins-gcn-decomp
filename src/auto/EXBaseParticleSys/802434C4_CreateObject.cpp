// @match CreateObject__17EXBaseParticleSys
// 0x802434C4, 44 bytes: EXBaseParticleSys::CreateObject(void)
struct EXBaseParticleSys;
struct EXBaseParticleSys {
    static EXBaseParticleSys *CreateObject(void);
    EXBaseParticleSys(void);
    long m_0[160];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXBaseParticleSys *EXBaseParticleSys::CreateObject(void) {
    return new EXBaseParticleSys;
}
