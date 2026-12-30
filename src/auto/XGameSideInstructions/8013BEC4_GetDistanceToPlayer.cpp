// @match GetDistanceToPlayer__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013BEC4, 88 bytes: XGameSideInstructions::GetDistanceToPlayer(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
    char pad_74[0x9C];
    unsigned long m_110;
};
struct XGameSideInstructions {
    unsigned char GetDistanceToPlayer(EXFinalCompile *, XGameScriptMain *);
};
struct XTrigger {
    long GameScriptCMD_GetDistanceToPlayer(void);
};
unsigned char XGameSideInstructions::GetDistanceToPlayer(EXFinalCompile *a1, XGameScriptMain *a2) {
    if (a2->m_110 == -1) {
        a2->m_110 = a2->m_70->GameScriptCMD_GetDistanceToPlayer();
    }
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, a2->m_110);
    return a1->m_0;
}
