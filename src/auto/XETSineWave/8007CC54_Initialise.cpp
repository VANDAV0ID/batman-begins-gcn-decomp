// @match Initialise__11XETSineWave
// 0x8007CC54, 48 bytes: XETSineWave::Initialise(void)
struct XETSineWave;
struct XETSineWave {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    float m_28;
};
void XETSineWave::Initialise(void) {
    m_20 = 1;
    m_18 = 1;
    m_14 = 10;
    m_28 = 0.0f;
    m_1C = 0;
    m_24 = 0;
}
