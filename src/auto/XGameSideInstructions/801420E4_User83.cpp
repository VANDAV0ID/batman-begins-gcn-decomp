// @match User83__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801420E4, 28 bytes: XGameSideInstructions::User83(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User83(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" unsigned char lbl_80391349[];
unsigned char XGameSideInstructions::User83(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_8;
    lbl_80391349[0] = v1 == 0;
    return a1->m_0;
}
