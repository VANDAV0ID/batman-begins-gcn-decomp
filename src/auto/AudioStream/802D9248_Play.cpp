// @match Play__11AudioStream
// 0x802D9248, 56 bytes: AudioStream::Play(void)
struct AudioStream;
struct AudioStream {
    void Play(void);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x44];
    unsigned char m_4C;
};
void AudioStream::Play(void) {
    unsigned long v1;
    v1 = m_4;
    switch ((long)v1) {
    case 0:
    case 3:
        m_4 = 1;
        m_4C = 1;
        return;
    case 1:
    case 2:
    default:
        return;
    }
}
