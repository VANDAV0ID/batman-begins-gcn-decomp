// @match User12__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F218, 104 bytes: XGameSideInstructions::User12(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XEnemyAI;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XGameSideInstructions {
    unsigned char User12(EXFinalCompile *, XGameScriptMain *);
    void GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **);
    char pad_0[0x10];
    unsigned long m_10;
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
};
unsigned char XGameSideInstructions::User12(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Enemy * l8;
    XEnemyAI * l12;
    unsigned long v1;
    XTrigger *v2;
    v1 = m_10;
    v2 = (XTrigger *)a2->m_70;
    if ((long)v1 > 0) {
        v2 = (XTrigger *)v2->GetLinkTrigger(v1 + -1);
    }
    if (v2) {
        GetEnemy(v2, (XItemHandler_Enemy **)&l8, (XEnemyAI **)&l12);
    }
    return a1->m_0;
}
