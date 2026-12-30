// @match SetAtGrow__13EXStringArrayiR8EXString
// 0x8027B300, 92 bytes: EXStringArray::SetAtGrow(int, EXString &)
struct EXString;
struct EXStringArray;
struct EXString {
    void operator=(EXString &);
};
struct EXStringArray {
    void SetAtGrow(int, EXString &);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXStringArray::SetAtGrow(int a1, EXString &a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((EXString *)(m_C + (a1 << 2)))->operator=(a2);
}
