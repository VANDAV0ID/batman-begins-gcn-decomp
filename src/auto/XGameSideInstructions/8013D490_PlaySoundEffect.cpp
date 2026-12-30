// @match PlaySoundEffect__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D490, 136 bytes: XGameSideInstructions::PlaySoundEffect(EXFinalCompile *, XGameScriptMain *)
struct EXBaseSoundManager;
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct EXVector;
struct S_v3;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void StartSound(unsigned long, EXVector &, long, long);
};
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct S_v3 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
    char pad_74[0x18];
    XItemHandler *m_8C;
};
struct XGameSideInstructions {
    unsigned char PlaySoundEffect(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
unsigned char XGameSideInstructions::PlaySoundEffect(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = m_C;
    v2 = m_8;
    if (v1 == 0) {
        v1 = -1;
    }
    v3 = (S_v3 *)a2->m_70;
    if (v3) {
        if (v3->m_104) {
            a2->m_8C->StartSound(v2, v1, 0);
        } else {
            EXBaseSoundManager::m_pSoundManager->StartSound(v2, *(EXVector *)((char *)v3 + 16), v1, 0);
        }
    }
    return a1->m_0;
}
