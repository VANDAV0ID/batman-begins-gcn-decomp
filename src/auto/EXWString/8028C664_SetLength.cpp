// @match SetLength__9EXWStringUs
// 0x8028C664, 20 bytes: EXWString::SetLength(unsigned short)
struct EXWString;
struct S_v1;
struct EXWString {
    void SetLength(unsigned short);
    unsigned long m_0;
};
void EXWString::SetLength(unsigned short a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    *(short *)((char *)v1 + -4) = a1;
}
