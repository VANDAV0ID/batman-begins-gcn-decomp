// @match User01__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D7DC, 244 bytes: XGameSideInstructions::User01(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct S_v3;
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
struct S_v3 {
    char pad_0[0x52];
    unsigned char m_52;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
    char pad_74[0x9C];
    unsigned long m_110;
};
struct XGameSideInstructions {
    unsigned char User01(EXFinalCompile *, XGameScriptMain *);
    void GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0xB];
    unsigned char m_17;
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
    long GameScriptCMD_GetDistanceToPlayer(void);
};
unsigned char XGameSideInstructions::User01(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Enemy * l8;
    XEnemyAI * l12;
    unsigned long v1;
    XTrigger *v2;
    S_v3 *v3;
    unsigned long v4;
    long v5;
    v1 = m_8;
    v2 = (XTrigger *)a2->m_70;
    if ((long)v1 > 0) {
        v2 = (XTrigger *)v2->GetLinkTrigger(v1 + -1);
    }
    m_0 = 0;
    if (v2) {
        GetEnemy(v2, (XItemHandler_Enemy **)&l8, (XEnemyAI **)&l12);
        if (l8) {
            v3 = (S_v3 *)l12;
            if (v3 != 0 && v3->m_52 != 0) {
                v4 = a2->m_110;
                if (v4 != -1 && m_8 == 0) {
                    m_0 = v4;
                } else {
                    v5 = v2->GameScriptCMD_GetDistanceToPlayer();
                    m_0 = v5;
                    if (a2->m_110 == -1 && m_8 != 0) {
                        a2->m_110 = v5;
                    }
                }
            }
        }
    }
    ((EXGameScriptMain *)a2)->SetVariable(m_17, m_0);
    return a1->m_0;
}
