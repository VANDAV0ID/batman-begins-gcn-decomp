// @match RemoveAllObjective__16XDataScreen_Objs
// 0x801A2950, 64 bytes: XDataScreen_Objs::RemoveAllObjective(void)
struct S_i0;
struct XDataScreen_Objs;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct S_i0 {
    char pad_0[0xA];
    unsigned char m_A;
    char pad_B[0x1];
};
struct XDataScreen_Objs {
    long RemoveAllObjective(void);
    S_i0 *m_0;
    unsigned long m_4;
};
long XDataScreen_Objs::RemoveAllObjective(void) {
    long v1;
    v1 = 0;
    while ((unsigned long)v1 < m_4) {
        At(m_0, v1).m_A = 3;
        v1 = v1 + 1;
    }
    return 1;
}
