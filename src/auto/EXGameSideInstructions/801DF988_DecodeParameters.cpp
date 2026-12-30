// @match DecodeParameters__22EXGameSideInstructionsP14EXFinalCompileP16EXGameScriptMain
// 0x801DF988, 252 bytes: EXGameSideInstructions::DecodeParameters(EXFinalCompile *, EXGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct S_mcopy8;
struct EXFinalCompile {
    char pad_0[0x1];
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
};
struct EXGameScriptMain {
    long GetVariable(unsigned char);
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
    char pad_0[0xB];
    unsigned char m_B;
    char pad_C[0x3];
    unsigned char m_F;
    unsigned long m_10;
    unsigned long m_14;
};
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
void EXGameSideInstructions::DecodeParameters(EXFinalCompile *a1, EXGameScriptMain *a2) {
    *(S_mcopy8 *)((char *)this + 8) = *(S_mcopy8 *)((char *)a1 + 4);
    m_10 = a1->m_1;
    m_14 = a1->m_2;
    if (((a1->m_3 ^ 1) & 1)) {
        *(unsigned long *)((char *)this + 8) = a2->GetVariable(m_B);
    }
    if ((a1->m_3 & 2) == 0) {
        *(unsigned long *)((char *)this + 12) = a2->GetVariable(m_F);
    }
    if ((a1->m_3 & 4) == 0) {
        m_10 = a2->GetVariable(*(unsigned char *)((char *)this + 19));
    } else {
        if ((a1->m_3 & 32)) {
            m_10 = -m_10;
        }
    }
    if ((a1->m_3 & 16)) {
        return;
    }
    if ((a1->m_3 & 8) == 0) {
        m_14 = a2->GetVariable(*(unsigned char *)((char *)this + 23));
        return;
    }
    if ((a1->m_3 & 64) == 0) {
        return;
    }
    m_14 = -m_14;
}
