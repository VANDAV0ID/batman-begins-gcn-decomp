// @match MacroCommand__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D344, 104 bytes: XGameSideInstructions::MacroCommand(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct XGameScriptMain {
    char pad_0[0x110];
    unsigned long m_110;
};
struct XGameSideInstructions {
    unsigned char MacroCommand(EXFinalCompile *, XGameScriptMain *);
    long ScriptMacro(unsigned long, unsigned char, unsigned char);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x3];
    unsigned char m_F;
    char pad_10[0x3];
    unsigned char m_13;
    char pad_14[0x3];
    unsigned char m_17;
};
unsigned char XGameSideInstructions::MacroCommand(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned char v1;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    a2->m_110 = -1;
    v1 = m_17;
    ((EXGameScriptMain *)a2)->SetVariable(v1, ScriptMacro(m_8, m_F, m_13));
    return a1->m_0;
}
