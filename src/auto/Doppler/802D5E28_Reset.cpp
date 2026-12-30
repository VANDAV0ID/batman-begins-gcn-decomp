// @match Reset__7Dopplerll
// 0x802D5E28, 128 bytes: Doppler::Reset(long, long)
struct Doppler;
struct Doppler {
    void Reset(long, long);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x24];
    float m_2C;
    float m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
};
extern "C" void *memset(void *, int, unsigned int);
void Doppler::Reset(long a1, long a2) {
    memset((void *)((char *)this + 32), 0, 12);
    memset((void *)((char *)this + 8), 0, 12);
    m_2C = 0.0f;
    m_3C = 0;
    m_34 = 1;
    m_30 = 0.0f;
    m_38 = 1;
    m_0 = a1;
    m_4 = a2;
    m_40 = 0;
}
