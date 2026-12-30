// @match SetVooshType__15EXBaseSwooshSys
// 0x8027C50C, 104 bytes: EXBaseSwooshSys::SetVooshType(void)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    void SetVooshType(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x20];
    unsigned long m_90;
    char pad_94[0x18];
    unsigned long m_AC;
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
void EXBaseSwooshSys::SetVooshType(void) {
    long v1;
    m_AC |= 8;
    if (m_90) {
        return;
    }
    v1 = _EXAlloc(m_6C * 24, 0);
    m_90 = v1;
    memset((void *)v1, 0, m_6C * 24);
}
