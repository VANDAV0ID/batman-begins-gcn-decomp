// @match Finished__C15EXBaseSwooshSys
// 0x8027C434, 52 bytes: EXBaseSwooshSys::Finished(void) const
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    long Finished(void) const;
    char pad_0[0x94];
    float m_94;
    char pad_98[0xA];
    unsigned char m_A2;
};
long EXBaseSwooshSys::Finished(void) const {
    if (m_A2 == 1) {
        return 0;
    }
    if (m_94 < 1e+02f) {
        return 0;
    }
    return 1;
}
