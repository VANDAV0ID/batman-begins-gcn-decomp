// @match UpdateThreadNodes__21EXItemAnimator_Script
// 0x802235AC, 204 bytes: EXItemAnimator_Script::UpdateThreadNodes(void)
struct EXItemAnimator_Script;
struct EXScriptThread;
struct EXVector;
struct S_l8;
struct S_v6;
struct S_v7;
struct EXVector {
    long m_0[4];
};
struct EXItemAnimator_Script {
    void UpdateThreadNodes(void);
    void CleanItemThread(EXScriptThread *);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct S_l8 {
    long m_0[5];
};
struct S_v6 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v7 {
    char pad_0[0xC];
    unsigned short m_C;
};
void EXItemAnimator_Script::UpdateThreadNodes(void) {
    EXVector l8;
    char *v1;
    unsigned char v2;
    long v3;
    long v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    v1 = (char *)this + 308;
    v2 = m_124;
    v3 = 0;
    l8 = *(EXVector *)((char *)this + 308);
    if (v3 >= v2) {
        return;
    }
    v4 = 0;
    do {
        v5 = v3;
        if (v3 < 0) {
            v5 = v3 + 31;
        }
        if ((((unsigned long)*(unsigned long *)((char *)&l8 + ((v5 >> 5) << 2)) >> (v3 & 31)) & 1)) {
            v6 = (S_v6 *)(m_110 + v4);
            v7 = (S_v7 *)v6->m_8;
            if (v7 != 0 && (v7->m_C & 16) != 0) {
                CleanItemThread((EXScriptThread *)v6);
            }
        }
        v3 = v3 + 1;
        v4 = v4 + 32;
    } while (v3 < v2);
}
