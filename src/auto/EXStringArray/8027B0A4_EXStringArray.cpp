// @match __13EXStringArrayii
// 0x8027B0A4, 120 bytes: EXStringArray::EXStringArray(int, int)
struct EXStringArray;
struct S_l12;
struct S_l8;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXStringArray {
    EXStringArray(int, int);
    void SetSize(int, int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_l12 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct S_l8 {
    unsigned long m_0;
};
EXStringArray::EXStringArray(int a1, int a2) {
    S_l8 l8;
    S_l12 l12;
    long v2;
    m_0 = 0;
    m_8 = 0;
    m_C = 0;
    v2 = 8;
    m_4 = Max<long>(a2, 8);
    if (a1 > 0) {
        SetSize(a1, -1);
    }
}
