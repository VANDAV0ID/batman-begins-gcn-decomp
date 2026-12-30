// @match CreateObject__16EX6DParticleBase
// 0x80251BB8, 44 bytes: EX6DParticleBase::CreateObject(void)
struct EX6DParticleBase;
struct EX6DParticleBase {
    static EX6DParticleBase *CreateObject(void);
    EX6DParticleBase(void);
    long m_0[88];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EX6DParticleBase *EX6DParticleBase::CreateObject(void) {
    return new EX6DParticleBase;
}
