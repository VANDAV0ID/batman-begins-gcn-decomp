// @match DoScriptCmdRunControl__13EXItemHandlerP20GEOSCRIPT_RUNCONTROLP14EXItemAnimator
// 0x80234540, 8 bytes: EXItemHandler::DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *, EXItemAnimator *)
struct EXItemAnimator;
struct EXItemHandler;
struct GEOSCRIPT_RUNCONTROL;
struct EXItemHandler {
    long DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *, EXItemAnimator *);
};
long EXItemHandler::DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *a1, EXItemAnimator *a2) {
    return 5;
}
