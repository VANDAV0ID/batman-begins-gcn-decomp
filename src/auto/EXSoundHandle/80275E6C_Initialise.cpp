// @match Initialise__13EXSoundHandle
// 0x80275E6C, 76 bytes: EXSoundHandle::Initialise(void)
struct EXSoundHandle;
struct S_v1;
struct EXSoundHandle {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x8];
    unsigned long m_18;
    unsigned long m_1C;
    char pad_20[0x8];
    short m_28;
    char pad_2A[0x1];
    unsigned char m_2B;
    unsigned char m_2C;
    unsigned char m_2D;
    unsigned char m_2E;
    signed char m_2F;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    S_v1 *m_8;
};
void EXSoundHandle::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 12);
    m_4 = 0;
    m_0 = 0;
    m_8 = 0;
    v1->m_4 = 0;
    m_C = 0;
    v1->m_8 = v1;
    m_1C = 0;
    m_2E = 0;
    m_28 = 0;
    m_18 = 0;
    m_2D = 0;
    m_2F = -1;
    m_2B = 0;
    m_2C = 0;
}
