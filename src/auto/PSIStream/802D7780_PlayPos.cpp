// @match PlayPos__9PSIStream
// 0x802D7780, 108 bytes: PSIStream::PlayPos(void)
struct PSIStream;
struct PSIStream {
    long PlayPos(void);
    unsigned long m_0;
    unsigned long m_4;
};
long psiStreamGetPlayPos(long);
long PSIStream::PlayPos(void) {
    long v1;
    long v2;
    if (m_0 == 0) {
        return 0;
    }
    v1 = psiStreamGetPlayPos(m_4);
    if (v1 < 0) {
        v1 = 0;
    }
    v2 = v1 / 896;
    return (v2 << 3) - v2 << 7;
}
