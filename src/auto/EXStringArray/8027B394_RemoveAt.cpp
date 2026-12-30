// @match RemoveAt__13EXStringArrayii
// 0x8027B394, 120 bytes: EXStringArray::RemoveAt(int, int)
struct EXStringArray;
struct EXStringArray {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void fn_8027B058(long, long);
extern "C" void memmove(long, long, long);
void EXStringArray::RemoveAt(int a1, int a2) {
    long v1;
    long v2;
    long v3;
    unsigned long v4;
    v1 = a1 << 2;
    v2 = a1 + a2;
    v3 = m_8 - v2;
    fn_8027B058(m_C + v1, a2);
    if (v3) {
        v4 = m_C;
        memmove(v1 + v4, (v2 << 2) + v4, v3 << 2);
    }
    m_8 -= a2;
}
