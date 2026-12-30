// @match User11__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F198, 128 bytes: XGameSideInstructions::User11(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XEnemyAI;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XGameSideInstructions {
    unsigned char User11(EXFinalCompile *, XGameScriptMain *);
    void GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **);
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
    char pad_10[0x7];
    unsigned char m_17;
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
};
unsigned char XGameSideInstructions::User11(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Enemy * l8;
    XEnemyAI * l12;
    unsigned long v1;
    XTrigger *v2;
    v1 = m_C;
    m_0 = 0;
    v2 = (XTrigger *)a2->m_70;
    if ((long)v1 > 0) {
        v2 = (XTrigger *)v2->GetLinkTrigger(v1 + -1);
    }
    if (v2) {
        GetEnemy(v2, (XItemHandler_Enemy **)&l8, (XEnemyAI **)&l12);
    }
    ((EXGameScriptMain *)a2)->SetVariable(m_17, m_0);
    return a1->m_0;
}
