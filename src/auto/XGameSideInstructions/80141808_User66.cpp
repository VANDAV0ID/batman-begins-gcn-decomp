// @match User66__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141808, 80 bytes: XGameSideInstructions::User66(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x18];
    XItemHandler_Enemy *m_8C;
};
struct XGameSideInstructions {
    unsigned char User66(EXFinalCompile *, XGameScriptMain *);
    long CheckEnemy(XTrigger *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Enemy {
    void StartEnemyBark(unsigned long);
};
unsigned char XGameSideInstructions::User66(EXFinalCompile *a1, XGameScriptMain *a2) {
    if (CheckEnemy(a2->m_70)) {
        a2->m_8C->StartEnemyBark(m_8);
    }
    return a1->m_0;
}
