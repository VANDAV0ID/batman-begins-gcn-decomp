// @match GetAudioFilePos__11AudioStream
// 0x802D9328, 8 bytes: AudioStream::GetAudioFilePos(void)
struct AudioStream;
struct AudioStream {
    unsigned long GetAudioFilePos(void);
    char pad_0[0x30];
    unsigned long m_30;
};
unsigned long AudioStream::GetAudioFilePos(void) {
    return m_30;
}
