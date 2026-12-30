// @match User65__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801417E0, 40 bytes: XGameSideInstructions::User65(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XGameSideInstructions {
    void User65(EXFinalCompile *, XGameScriptMain *);
    void User60(EXFinalCompile *, XGameScriptMain *);
};
void XGameSideInstructions::User65(EXFinalCompile *a1, XGameScriptMain *a2) {
    a1->m_4 = 1;
    User60(a1, a2);
}
