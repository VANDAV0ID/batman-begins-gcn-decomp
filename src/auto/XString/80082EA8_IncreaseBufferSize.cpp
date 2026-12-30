// @match IncreaseBufferSize__7XStringUs
// 0x80082EA8, 120 bytes: XString::IncreaseBufferSize(unsigned short)
struct XString;
struct XString {
    long IncreaseBufferSize(unsigned short);
    long SetBufferSize(long);
    unsigned long m_0;
    unsigned long m_4;
};
long _EXRealloc(void *, unsigned int);
long XString::IncreaseBufferSize(unsigned short a1) {
    unsigned long v1;
    long v2;
    v1 = m_0;
    if (v1 == 0) {
        return SetBufferSize(a1);
    }
    v2 = _EXRealloc((void *)v1, m_4 + a1 << 1);
    m_0 = v2;
    if (v2 == 0) {
        return 0;
    }
    m_4 += a1;
    return 1;
}
