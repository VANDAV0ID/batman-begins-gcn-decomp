// @match ClearString__7XString
// 0x80082DAC, 32 bytes: XString::ClearString(void)
struct S_v1;
struct XString;
struct S_v1 {
    short m_0;
};
struct XString {
    void ClearString(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
void XString::ClearString(void) {
    S_v1 *v1;
    m_8 = 0;
    m_C = 0;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    v1->m_0 = 0;
}
