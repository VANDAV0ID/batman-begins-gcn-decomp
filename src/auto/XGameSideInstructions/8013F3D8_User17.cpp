// @match User17__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F3D8, 124 bytes: XGameSideInstructions::User17(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_gpHeroItem;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Hero;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_gpHeroItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XGameSideInstructions {
    unsigned char User17(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XItemHandler_Hero {
    void InitAbilityEffect(unsigned long, float);
};
extern "C" S_gpHeroItem *gpHeroItem;
unsigned char XGameSideInstructions::User17(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Hero *v1;
    float v2;
    v1 = (XItemHandler_Hero *)gpHeroItem->m_14C;
    v2 = (float)(double)(long)m_C;
    if (v1) {
        v1->InitAbilityEffect(m_8, v2 / 1e+02f);
    }
    return a1->m_0;
}
