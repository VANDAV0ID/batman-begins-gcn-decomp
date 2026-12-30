// @match HasEnoughDataToPlay__9PSIStream
// 0x802D7DB0, 24 bytes: PSIStream::HasEnoughDataToPlay(void)
struct PSIStream;
struct PSIStream {
    long HasEnoughDataToPlay(void);
    char pad_0[0x28];
    unsigned long m_28;
};
long PSIStream::HasEnoughDataToPlay(void) {
    if ((long)m_28 > 0) {
        return 1;
    }
    return 0;
}
