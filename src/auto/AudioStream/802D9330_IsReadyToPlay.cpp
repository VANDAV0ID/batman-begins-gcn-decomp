// @match IsReadyToPlay__11AudioStream
// 0x802D9330, 52 bytes: AudioStream::IsReadyToPlay(void)
struct AudioStream;
struct PSIStream;
struct AudioStream {
    long IsReadyToPlay(void);
    char pad_0[0x8];
    unsigned long m_8;
};
struct PSIStream {
    long HasEnoughDataToPlay(void);
};
long AudioStream::IsReadyToPlay(void) {
    long ret;
    PSIStream *v1;
    v1 = (PSIStream *)m_8;
    if (v1) {
        ret = v1->HasEnoughDataToPlay();
    } else {
        ret = 0;
    }
    return ret;
}
