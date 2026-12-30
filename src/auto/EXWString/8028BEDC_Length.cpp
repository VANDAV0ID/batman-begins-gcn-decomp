// @match Length__C9EXWString
// 0x8028BEDC, 28 bytes: EXWString::Length(void) const
struct EXWString;
struct S_v1;
struct EXWString {
    unsigned short Length(void) const;
    unsigned long m_0;
};
unsigned short EXWString::Length(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return *(unsigned short *)((char *)v1 + -4);
    }
    return 0;
}
