// @match Capacity__C9EXWString
// 0x8028BEF8, 28 bytes: EXWString::Capacity(void) const
struct EXWString;
struct S_v1;
struct EXWString {
    unsigned short Capacity(void) const;
    unsigned long m_0;
};
unsigned short EXWString::Capacity(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return *(unsigned short *)((char *)v1 + -2);
    }
    return 0;
}
