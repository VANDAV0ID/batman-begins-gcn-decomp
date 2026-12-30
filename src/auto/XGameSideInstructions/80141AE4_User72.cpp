// @match User72__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141AE4, 76 bytes: XGameSideInstructions::User72(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XFearFactor;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XFearFactor {
    static void ShowAreaFear(signed char);
};
struct XGameSideInstructions {
    unsigned char User72(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned char XGameSideInstructions::User72(EXFinalCompile *a1, XGameScriptMain *a2) {
    if (m_8) {
        XFearFactor::ShowAreaFear(1);
    } else {
        XFearFactor::ShowAreaFear(0);
    }
    return a1->m_0;
}
