// @match SetLength__8EXStringUs
// 0x8027A7E4, 20 bytes: EXString::SetLength(unsigned short)
struct EXString;
struct S_v1;
struct EXString {
    void SetLength(unsigned short);
    unsigned long m_0;
};
void EXString::SetLength(unsigned short a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    *(short *)((char *)v1 + -4) = a1;
}
