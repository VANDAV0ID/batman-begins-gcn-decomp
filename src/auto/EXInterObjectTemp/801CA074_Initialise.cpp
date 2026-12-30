// @match Initialise__17EXInterObjectTemp
// 0x801CA074, 32 bytes: EXInterObjectTemp::Initialise(void)
struct EXInterObjectTemp;
struct EXInterObjectTemp {
    void Initialise(void);
    char pad_0[0x8];
    void *m_8;
    char pad_C[0x4];
    unsigned long m_10;
    unsigned long m_14;
};
extern "C" char InterContactData[];
void EXInterObjectTemp::Initialise(void) {
    m_8 = (void *)InterContactData;
    m_10 = 64;
    m_14 = 0;
}
