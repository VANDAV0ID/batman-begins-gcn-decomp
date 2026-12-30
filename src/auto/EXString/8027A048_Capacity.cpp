// @match Capacity__C8EXString
// 0x8027A048, 28 bytes: EXString::Capacity(void) const
struct EXString;
struct S_v1;
struct EXString {
    unsigned short Capacity(void) const;
    unsigned long m_0;
};
unsigned short EXString::Capacity(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return *(unsigned short *)((char *)v1 + -2);
    }
    return 0;
}
