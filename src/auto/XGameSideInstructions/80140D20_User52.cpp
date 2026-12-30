// @match User52__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140D20, 124 bytes: XGameSideInstructions::User52(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XDataScreen_Objs;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XDataScreen_Objs {
    void SetObjective(unsigned long, unsigned long, unsigned short, unsigned short);
    void RemoveObjective(unsigned long, unsigned short);
};
struct XGameSideInstructions {
    unsigned char User52(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" char gDataScreenObjs[];
unsigned char XGameSideInstructions::User52(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_10;
    if (v1 != 1) {
        if (v1 == 2) {
            goto L4;
        }
        goto L5;
    }
    ((XDataScreen_Objs *)gDataScreenObjs)->SetObjective(m_8, m_C, 1, 1);
    goto L5;
L4:;
    ((XDataScreen_Objs *)gDataScreenObjs)->RemoveObjective(m_8, 1);
L5:;
    return a1->m_0;
}
