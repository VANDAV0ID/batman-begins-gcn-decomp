// @match PointerToOffset__7XStringPUs
// 0x8008354C, 56 bytes: XString::PointerToOffset(unsigned short *)
struct XString;
struct XString {
    long PointerToOffset(unsigned short *);
    unsigned long m_0;
    unsigned long m_4;
};
long XString::PointerToOffset(unsigned short *a1) {
    unsigned long v1;
    v1 = m_0;
    if ((unsigned long)a1 > (unsigned long)(v1 + (m_4 + m_4)) || (unsigned long)a1 < (unsigned long)v1) {
        return 0;
    }
    return (long)((char *)a1 - v1) >> 1;
}
