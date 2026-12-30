// @match Find__C8EXStringcl
// 0x8027A10C, 92 bytes: EXString::Find(char, long) const
struct EXString;
struct S_v2;
struct EXString {
    long Find(char, long) const;
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned short m_4;
};
long EXString::Find(char a1, long a2) const {
    long v1;
    S_v2 *v2;
    v1 = a2;
    if (m_0) {
        v2 = (S_v2 *)(m_0 + -8);
        if (v1 < 0 || v1 >= v2->m_4) {
            return -1;
        }
        do {
            if ((signed char)((unsigned char *)m_0)[v1] == a1) {
                return v1;
            }
            v1 = v1 + 1;
        } while (v1 < v2->m_4);
    }
    return -1;
}
