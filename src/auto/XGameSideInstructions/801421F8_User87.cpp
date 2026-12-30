// @match User87__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801421F8, 56 bytes: XGameSideInstructions::User87(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XDataScreen_Objs;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XDataScreen_Objs {
    void RemoveAllObjective(void);
};
struct XGameSideInstructions {
    unsigned char User87(EXFinalCompile *, XGameScriptMain *);
};
extern "C" char gDataScreenObjs[];
unsigned char XGameSideInstructions::User87(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((XDataScreen_Objs *)gDataScreenObjs)->RemoveAllObjective();
    return a1->m_0;
}
