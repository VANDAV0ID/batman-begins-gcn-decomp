// @match Stop__11AudioStream
// 0x802D9280, 44 bytes: AudioStream::Stop(void)
struct AudioStream;
struct AudioStream {
    void Stop(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x10];
    unsigned long m_18;
    unsigned char m_1C;
};
void AudioStream::Stop(void) {
    m_1C = 0;
    m_18 = 0;
    m_4 = 2;
    if (m_0 == 3) {
        return;
    }
    m_0 = 2;
}
