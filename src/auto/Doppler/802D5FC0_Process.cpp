// @match Process__7DopplerRl
// 0x802D5FC0, 300 bytes: Doppler::Process(long &)
struct Doppler;
struct S_gpEXAudio;
struct Doppler {
    void Process(long &);
    void CalculateDopplerShift(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x24];
    float m_2C;
    float m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3C;
    char pad_40[0x4];
    float m_44;
};
struct S_gpEXAudio {
    char pad_0[0x36C];
    unsigned long m_36C;
};
extern "C" S_gpEXAudio *gpEXAudio;
void Doppler::Process(long &a1) {
    unsigned long v1;
    unsigned long v2;
    float v3;
    float v4;
    if (gpEXAudio->m_36C == 0) {
        return;
    }
    if (m_34) {
        return;
    }
    v1 = m_0;
    v2 = v1 & 8;
    if (v2) {
        return;
    }
    if ((long)m_4 <= 0) {
        return;
    }
    if ((v1 & 1) == 0) {
        return;
    }
    if (m_3C) {
        CalculateDopplerShift();
        m_3C = v2;
        if (m_38) {
            m_38 = v2;
            m_2C = m_30;
        } else {
            v3 = m_44 * 8.0f;
            if (v3 == 0.0f) {
                m_2C = m_30;
            } else {
                v4 = m_2C;
                m_2C = v4 + (float)(double)(long)((m_30 - v4) / v3);
            }
        }
    }
    *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 + (long)m_2C;
}
