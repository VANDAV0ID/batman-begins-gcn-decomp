// @match GetHashCode__C17EXBaseParticleSys
// 0x80243D60, 8 bytes: EXBaseParticleSys::GetHashCode(void) const
struct EXBaseParticleSys;
struct EXBaseParticleSys {
    unsigned long GetHashCode(void) const;
    char pad_0[0x10];
    unsigned long m_10;
};
unsigned long EXBaseParticleSys::GetHashCode(void) const {
    return m_10;
}
