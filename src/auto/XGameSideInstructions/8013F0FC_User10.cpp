// @match User10__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F0FC, 156 bytes: XGameSideInstructions::User10(EXFinalCompile *, XGameScriptMain *)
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
    unsigned char m_114;
    char pad_115[0xBF];
    unsigned long m_1D4;
};
struct XGameSideInstructions {
    unsigned char User10(EXFinalCompile *, XGameScriptMain *);
};
struct XTrigger {
    long GameScriptCMD_GetDistanceToPlayer(void);
};
unsigned char XGameSideInstructions::User10(EXFinalCompile *a1, XGameScriptMain *a2) {
    if (a2->m_114) {
        ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, 2);
    } else {
        if (a2->m_110 == -1) {
            a2->m_110 = a2->m_70->GameScriptCMD_GetDistanceToPlayer();
        }
        if ((long)a2->m_110 < (long)a2->m_1D4) {
            ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, 1);
        } else {
            ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, 0);
        }
    }
    return a1->m_0;
}
