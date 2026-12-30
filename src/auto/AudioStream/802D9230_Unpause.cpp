// @match Unpause__11AudioStream
// 0x802D9230, 24 bytes: AudioStream::Unpause(void)
struct AudioStream;
struct AudioStream {
    void Unpause(void);
    char pad_0[0x4];
    unsigned long m_4;
};
void AudioStream::Unpause(void) {
    if (m_4 != 3) {
        return;
    }
    m_4 = 4;
}
