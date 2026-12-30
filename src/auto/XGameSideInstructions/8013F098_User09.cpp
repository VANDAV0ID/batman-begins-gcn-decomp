// @match User09__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F098, 100 bytes: XGameSideInstructions::User09(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHUD;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
    char pad_3[0x1];
    unsigned long m_4;
};
struct EXGameScriptMain {
    long GetVariable(unsigned char);
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User09(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
};
struct XHUD {
    static long Inv_QueryTypes(unsigned long);
};
unsigned char XGameSideInstructions::User09(EXFinalCompile *a1, XGameScriptMain *a2) {
    if ((long)a1->m_4 <= 255) {
        m_0 = XHUD::Inv_QueryTypes(((EXGameScriptMain *)a2)->GetVariable(*(unsigned char *)((char *)a1 + 7)));
    } else {
        m_0 = XHUD::Inv_QueryTypes(a1->m_4);
    }
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, m_0);
    return a1->m_0;
}
