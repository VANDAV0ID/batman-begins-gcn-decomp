// @match Detatch__15EXBaseSwooshSys
// 0x8027D380, 64 bytes: EXBaseSwooshSys::Detatch(void)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    void Detatch(void);
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0xC];
    unsigned long m_6C;
    char pad_70[0xC];
    unsigned long m_7C;
    char pad_80[0x24];
    unsigned char m_A4;
};
void EXBaseSwooshSys::Detatch(void) {
    unsigned long v1;
    if (m_5C == 0) {
        return;
    }
    v1 = m_7C + 1;
    m_5C = 0;
    m_A4 = 1;
    m_7C = v1;
    if (v1 <= m_6C + -1) {
        return;
    }
    m_7C = 0;
}
