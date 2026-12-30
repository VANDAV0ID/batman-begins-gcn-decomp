// @match SetObjectTime__21EXItemAnimator_Scriptf
// 0x80224C18, 80 bytes: EXItemAnimator_Script::SetObjectTime(float)
struct EXItemAnimator_Script;
struct S_v1;
struct EXItemAnimator_Script {
    void SetObjectTime(float);
    long GetGeoScript(void) const;
    void SetScriptFrame(float);
};
struct S_v1 {
    char pad_0[0xC];
    float m_C;
};
void EXItemAnimator_Script::SetObjectTime(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)GetGeoScript();
    if (v1 == 0) {
        return;
    }
    SetScriptFrame(a1 * v1->m_C);
}
