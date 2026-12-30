// @match Pause__11AudioStreamSc
// 0x802D91F0, 64 bytes: AudioStream::Pause(signed char)
struct AudioStream;
struct AudioStream {
    void Pause(signed char);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x21];
    unsigned char m_29;
};
void AudioStream::Pause(signed char a1) {
    unsigned long v1;
    v1 = m_4;
    switch ((long)v1) {
    case 1:
    case 4:
        m_29 = a1;
        m_4 = 3;
        return;
    case 0:
    case 2:
    case 3:
    default:
        return;
    }
}
