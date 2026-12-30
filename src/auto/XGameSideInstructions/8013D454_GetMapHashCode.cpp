// @match GetMapHashCode__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D454, 60 bytes: XGameSideInstructions::GetMapHashCode(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char GetMapHashCode(EXFinalCompile *, XGameScriptMain *);
};
extern "C" unsigned long gCurrentMap_GeoHash;
unsigned char XGameSideInstructions::GetMapHashCode(EXFinalCompile *a1, XGameScriptMain *a2) {
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, gCurrentMap_GeoHash);
    return a1->m_0;
}
