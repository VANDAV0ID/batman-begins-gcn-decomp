// @match DeactivateExtraEdges__8EXPClothUl
// 0x8026C058, 72 bytes: EXPCloth::DeactivateExtraEdges(unsigned long)
struct EXPCloth;
struct S_v1;
struct S_v5;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXPCloth {
    void DeactivateExtraEdges(unsigned long);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    S_v5 *m_C;
};
struct S_v5 {
    char pad_0[0x18];
    unsigned long m_18;
    unsigned char m_1C;
    char pad_1D[0x3];
};
void EXPCloth::DeactivateExtraEdges(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    S_v5 *v5;
    long v6;
    v1 = (S_v1 *)((char *)this + 108);
    v2 = v1->m_8;
    v6 = 0;
    while (v6 < (long)v2) {
        v5 = &At(v1->m_C, v6);
        if (v5->m_18 == a1 || a1 == 0) {
            v5->m_1C = 0;
        }
        v6 = v6 + 1;
    }
}
