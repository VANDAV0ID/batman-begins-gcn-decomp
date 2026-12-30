// @match GetTextureMode__C17EXBaseParticleSys
// 0x80248D78, 8 bytes: EXBaseParticleSys::GetTextureMode(void) const
struct EXBaseParticleSys;
struct EXBaseParticleSys {
    unsigned long GetTextureMode(void) const;
    char pad_0[0x1D4];
    unsigned long m_1D4;
};
unsigned long EXBaseParticleSys::GetTextureMode(void) const {
    return m_1D4;
}
