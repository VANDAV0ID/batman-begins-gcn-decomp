// @match User58__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014142C, 48 bytes: XGameSideInstructions::User58(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXMemHeap;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXMemHeap {
    static void ForceCompactHeaps(void);
};
struct XGameSideInstructions {
    unsigned char User58(EXFinalCompile *, XGameScriptMain *);
};
unsigned char XGameSideInstructions::User58(EXFinalCompile *a1, XGameScriptMain *a2) {
    EXMemHeap::ForceCompactHeaps();
    return a1->m_0;
}
