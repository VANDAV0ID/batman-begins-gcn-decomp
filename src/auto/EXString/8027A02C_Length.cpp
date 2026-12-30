// @match Length__C8EXString
// 0x8027A02C, 28 bytes: EXString::Length(void) const
struct EXString;
struct S_v1;
struct EXString {
    unsigned short Length(void) const;
    unsigned long m_0;
};
unsigned short EXString::Length(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return *(unsigned short *)((char *)v1 + -4);
    }
    return 0;
}
