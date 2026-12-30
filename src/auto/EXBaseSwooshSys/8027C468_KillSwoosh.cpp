// @match KillSwoosh__15EXBaseSwooshSys
// 0x8027C468, 12 bytes: EXBaseSwooshSys::KillSwoosh(void)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    void KillSwoosh(void);
    char pad_0[0xA4];
    unsigned char m_A4;
};
void EXBaseSwooshSys::KillSwoosh(void) {
    m_A4 = 1;
}
