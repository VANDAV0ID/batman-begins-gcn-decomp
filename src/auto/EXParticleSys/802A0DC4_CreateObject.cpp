// @match CreateObject__13EXParticleSys
// 0x802A0DC4, 44 bytes: EXParticleSys::CreateObject(void)
struct EXParticleSys;
struct EXParticleSys {
    static EXParticleSys *CreateObject(void);
    EXParticleSys(void);
    long m_0[162];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXParticleSys *EXParticleSys::CreateObject(void) {
    return new EXParticleSys;
}
