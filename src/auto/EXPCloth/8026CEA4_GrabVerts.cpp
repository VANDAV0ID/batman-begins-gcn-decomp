// @match GrabVerts__8EXPClothUlPUl
// 0x8026CEA4, 68 bytes: EXPCloth::GrabVerts(unsigned long, unsigned long *)
struct EXPCloth;
struct S_v4;
struct EXPCloth {
    void GrabVerts(unsigned long, unsigned long *);
    char pad_0[0x60];
    unsigned long m_60;
};
struct S_v4 {
    char pad_0[0x38];
    unsigned long m_38;
};
void EXPCloth::GrabVerts(unsigned long a1, unsigned long *a2) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned long v5;
    if (a1 == 0) {
        return;
    }
    v1 = 0;
    while ((unsigned long)v1 < a1) {
        v2 = *(unsigned long *)(char *)a2;
        v1 = v1 + 1;
        v3 = m_60;
        a2 = (unsigned long *)((char *)a2 + 4);
        v4 = (S_v4 *)((v2 << 6) + v3);
        v5 = v4->m_38;
        v4->m_38 = v5 | 3;
    }
}
