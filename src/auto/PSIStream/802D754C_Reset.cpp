// @match Reset__9PSIStream
// 0x802D754C, 132 bytes: PSIStream::Reset(void)
struct PSIStream;
struct PSIStream {
    void Reset(void);
    void Stop(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    unsigned long m_14;
    unsigned char m_18;
    char pad_19[0x3];
    unsigned long m_1C;
    unsigned long m_20;
    unsigned char m_24;
    char pad_25[0x3];
    unsigned long m_28;
    unsigned char m_2C;
    char pad_2D[0x3];
    unsigned long m_30;
    unsigned long m_34;
    char pad_38[0xF0];
    unsigned long m_128;
};
extern "C" void *memset(void *, int, unsigned int);
void psiStreamSetVolume(long, long);
void PSIStream::Reset(void) {
    Stop();
    memset((void *)((char *)this + 56), 0, 240);
    m_128 = 0;
    m_0 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_28 = 0;
    m_24 = 0;
    m_2C = 0;
    m_30 = 0;
    m_34 = 0;
    m_1C = -1;
    m_20 = -1;
    psiStreamSetVolume(m_4, 100);
    m_10 = 0;
}
