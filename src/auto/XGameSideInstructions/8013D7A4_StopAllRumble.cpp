// @match StopAllRumble__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D7A4, 56 bytes: XGameSideInstructions::StopAllRumble(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct RumbleEvent;
struct XGameScriptMain;
struct XGameSideInstructions;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Empty(signed char);
};
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameSideInstructions {
    unsigned char StopAllRumble(EXFinalCompile *, XGameScriptMain *);
};
extern "C" EXDataArray<RumbleEvent, RumbleEvent> *gpPadRumble;
unsigned char XGameSideInstructions::StopAllRumble(EXFinalCompile *a1, XGameScriptMain *a2) {
    gpPadRumble->Empty(1);
    return a1->m_0;
}
