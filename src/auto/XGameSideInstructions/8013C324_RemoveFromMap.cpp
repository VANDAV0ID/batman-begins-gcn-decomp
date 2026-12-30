// @match RemoveFromMap__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013C324, 84 bytes: XGameSideInstructions::RemoveFromMap(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHighlightTriggers;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x70];
    XTrigger *m_70;
};
struct XGameSideInstructions {
    unsigned char RemoveFromMap(EXFinalCompile *, XGameScriptMain *);
};
struct XHighlightTriggers {
    void DeleteTrigger(XTrigger *);
};
struct XTrigger {
    void GameScriptCMD_RemoveFromMap(void);
    char pad_0[0x104];
    unsigned long m_104;
};
extern "C" char gHighlightTriggers[];
unsigned char XGameSideInstructions::RemoveFromMap(EXFinalCompile *a1, XGameScriptMain *a2) {
    XTrigger *v1;
    v1 = (XTrigger *)a2->m_70;
    if (v1->m_104) {
        ((XHighlightTriggers *)gHighlightTriggers)->DeleteTrigger(v1);
        a2->m_70->GameScriptCMD_RemoveFromMap();
    }
    return a1->m_0;
}
