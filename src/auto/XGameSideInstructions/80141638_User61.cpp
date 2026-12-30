// @match User61__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141638, 52 bytes: XGameSideInstructions::User61(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHUD;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char User61(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
unsigned char XGameSideInstructions::User61(EXFinalCompile *a1, XGameScriptMain *a2) {
    XHUD::AreaText_Show(m_8);
    return a1->m_0;
}
