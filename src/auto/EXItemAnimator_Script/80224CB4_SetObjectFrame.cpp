// @match SetObjectFrame__21EXItemAnimator_Scriptf
// 0x80224CB4, 76 bytes: EXItemAnimator_Script::SetObjectFrame(float)
struct EXItemAnimator_Script;
struct EXItemAnimator_Script {
    void SetObjectFrame(float);
    void SetScriptFrame(float);
    long GetGeoScript(void) const;
};
void EXItemAnimator_Script::SetObjectFrame(float a1) {
    if (GetGeoScript() == 0) {
        return;
    }
    SetScriptFrame(a1);
}
