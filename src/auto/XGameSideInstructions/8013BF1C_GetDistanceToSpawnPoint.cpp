// @match GetDistanceToSpawnPoint__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013BF1C, 76 bytes: XGameSideInstructions::GetDistanceToSpawnPoint(EXFinalCompile *, XGameScriptMain *)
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
};
struct XGameSideInstructions {
    unsigned char GetDistanceToSpawnPoint(EXFinalCompile *, XGameScriptMain *);
};
struct XTrigger {
    long GameScriptCMD_GetDistanceToSpawnPoint(void);
};
unsigned char XGameSideInstructions::GetDistanceToSpawnPoint(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned char v1;
    v1 = a1->m_2;
    ((EXGameScriptMain *)a2)->SetVariable(v1, a2->m_70->GameScriptCMD_GetDistanceToSpawnPoint());
    return a1->m_0;
}
