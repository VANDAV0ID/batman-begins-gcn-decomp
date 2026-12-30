// @match User84__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80142100, 28 bytes: XGameSideInstructions::User84(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_XGameScriptMain_FC;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_XGameScriptMain_FC {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XGameScriptMain {
    char pad_0[0xFC];
    S_XGameScriptMain_FC *m_FC;
    char pad_100[0xD0];
    unsigned long m_1D0;
};
struct XGameSideInstructions {
    unsigned char User84(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned char XGameSideInstructions::User84(EXFinalCompile *a1, XGameScriptMain *a2) {
    a2->m_1D0 = m_8;
    a2->m_FC->m_4 = -24;
    return a1->m_0;
}
