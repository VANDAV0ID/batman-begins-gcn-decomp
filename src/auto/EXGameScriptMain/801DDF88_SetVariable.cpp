// @match SetVariable__16EXGameScriptMainUcl
// 0x801DDF88, 92 bytes: EXGameScriptMain::SetVariable(unsigned char, long)
struct EXGameScriptMain;
struct S_EXGameScriptMain_FC;
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
    char pad_0[0x74];
    unsigned long m_74;
    char pad_78[0x32];
    unsigned char m_AA;
    unsigned char m_AB;
    char pad_AC[0x50];
    S_EXGameScriptMain_FC *m_FC;
};
struct S_EXGameScriptMain_FC {
    char pad_0[0x10];
    unsigned long m_10;
};
void EXGameScriptMain::SetVariable(unsigned char a1, long a2) {
    unsigned char v1;
    unsigned long v2;
    unsigned long v3;
    if (a1 > m_AA + -1) {
        return;
    }
    if (a1 == 255) {
        return;
    }
    v1 = m_AB;
    if (a1 < v1) {
        v2 = m_74;
        if (v2 == 0) {
            return;
        }
        ((unsigned long *)v2)[a1] = a2;
        return;
    }
    v3 = m_FC->m_10;
    if (v3 == 0) {
        return;
    }
    ((unsigned long *)v3)[a1 - v1] = a2;
}
