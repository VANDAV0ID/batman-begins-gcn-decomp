// @match User51__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140C74, 172 bytes: XGameSideInstructions::User51(EXFinalCompile *, XGameScriptMain *)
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
    unsigned char User51(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" char gDataScreenObjs[];
unsigned char XGameSideInstructions::User51(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_10;
    if (v1 != 2) {
        if ((long)v1 <= 2) {
            if (v1 == 1) {
                goto L6;
            }
            goto L9;
        }
        if (v1 == 3) {
            goto L8;
        }
        goto L9;
L6:;
        ((XDataScreen_Objs *)gDataScreenObjs)->SetObjective(m_8, m_C, 0, 1);
        goto L9;
    }
    ((XDataScreen_Objs *)gDataScreenObjs)->RemoveObjective(m_8, 0);
    goto L9;
L8:;
    ((XDataScreen_Objs *)gDataScreenObjs)->SetObjective(m_8, m_C, 0, 2);
L9:;
    return a1->m_0;
}
