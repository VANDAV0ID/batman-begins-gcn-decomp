// @match RemoveEXGameScriptInstanceByEntry__16EXGameScriptMainUl
// 0x801DDE9C, 136 bytes: EXGameScriptMain::RemoveEXGameScriptInstanceByEntry(unsigned long)
struct EXGameScriptMain;
struct S_EXGameScriptMain_88;
struct S_v3;
struct EXGameScriptMain {
    void RemoveEXGameScriptInstanceByEntry(unsigned long);
    static unsigned long m_IsInteracting;
    char pad_0[0x88];
    S_EXGameScriptMain_88 *m_88;
    char pad_8C[0x10];
    unsigned long m_9C;
};
struct S_EXGameScriptMain_88 {
    char pad_0[0x6];
    unsigned char m_6;
};
struct S_v3 {
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x40];
    unsigned char m_54;
};
void EXFree(void *);
void EXGameScriptMain::RemoveEXGameScriptInstanceByEntry(unsigned long a1) {
    long v1;
    char *v2;
    S_v3 *v3;
    unsigned long v4;
    v1 = a1 << 2;
    v2 = (char *)this + 180;
    v3 = (S_v3 *)*(unsigned long *)(v2 + v1);
    if (v3->m_54 == m_88->m_6) {
        EXGameScriptMain::m_IsInteracting = 0;
    }
    v4 = v3->m_10;
    if (v4) {
        EXFree((void *)v4);
        *(unsigned long *)(*(unsigned long *)(v2 + v1) + 16) = 0;
    }
    EXFree((void *)*(unsigned long *)(v2 + v1));
    *(unsigned long *)(v2 + v1) = 0;
    m_9C += -1;
}
