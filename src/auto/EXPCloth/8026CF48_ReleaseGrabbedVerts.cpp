// @match ReleaseGrabbedVerts__8EXPClothUlPUl
// 0x8026CF48, 60 bytes: EXPCloth::ReleaseGrabbedVerts(unsigned long, unsigned long *)
struct EXPCloth;
struct S_v4;
struct EXPCloth {
    void ReleaseGrabbedVerts(unsigned long, unsigned long *);
    char pad_0[0x60];
    unsigned long m_60;
};
struct S_v4 {
    char pad_0[0x38];
    unsigned long m_38;
};
void EXPCloth::ReleaseGrabbedVerts(unsigned long a1, unsigned long *a2) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned long v5;
    v1 = 0;
    while ((unsigned long)v1 < a1) {
        v2 = *(unsigned long *)(char *)a2;
        v1 = v1 + 1;
        v3 = m_60;
        a2 = (unsigned long *)((char *)a2 + 4);
        v4 = (S_v4 *)((v2 << 6) + v3);
        v5 = v4->m_38;
        v4->m_38 = v5 & -4;
    }
}
