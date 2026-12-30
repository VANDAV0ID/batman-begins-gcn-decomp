// @match Add__13EXStringArrayR8EXString
// 0x8027B35C, 56 bytes: EXStringArray::Add(EXString &)
struct EXString;
struct EXStringArray;
struct EXStringArray {
    unsigned long Add(EXString &);
    void SetAtGrow(int, EXString &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXStringArray::Add(EXString &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
