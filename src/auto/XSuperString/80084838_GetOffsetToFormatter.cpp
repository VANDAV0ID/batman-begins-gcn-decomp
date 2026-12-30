// @match GetOffsetToFormatter__12XSuperStringUs
// 0x80084838, 128 bytes: XSuperString::GetOffsetToFormatter(unsigned short)
struct XSuperString;
struct XSuperString {
    long GetOffsetToFormatter(unsigned short);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
long XSuperString::GetOffsetToFormatter(unsigned short a1) {
    unsigned short v1;
    long v2;
    long v3;
    v1 = 0;
    v2 = 0;
    v3 = 1;
    while (v2 < (long)m_8) {
        if (v3) {
            if (*(unsigned short *)(v2 + v2 + m_0) != 60) {
                goto L8;
            }
            if (v1 == a1) {
                return v2;
            }
            v3 = 0;
        } else {
            if (*(unsigned short *)(v2 + v2 + m_0) == 62) {
                v3 = 1;
                v1 = (unsigned short)(v1 + 1);
            }
        }
L8:;
        v2 = v2 + 1;
    }
    return -1;
}
