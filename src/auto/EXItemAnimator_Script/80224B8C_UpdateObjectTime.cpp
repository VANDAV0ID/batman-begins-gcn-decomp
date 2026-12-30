// @match UpdateObjectTime__21EXItemAnimator_Scriptf
// 0x80224B8C, 140 bytes: EXItemAnimator_Script::UpdateObjectTime(float)
struct EXItemAnimator_Script;
struct S_v1;
struct EXItemAnimator_Script {
    void UpdateObjectTime(float);
    long GetGeoScript(void) const;
    void DoUpdate_ScriptCmdsReverse(float);
    void DoUpdate_ScriptCmds(float);
    void UpdateThreadNodes(void);
    char pad_0[0x104];
    float m_104;
};
struct S_v1 {
    char pad_0[0xC];
    float m_C;
};
void EXItemAnimator_Script::UpdateObjectTime(float a1) {
    S_v1 *v1;
    float v2;
    float v3;
    float v4;
    v1 = (S_v1 *)GetGeoScript();
    if (v1 == 0) {
        return;
    }
    v2 = m_104;
    v3 = a1 * v1->m_C;
    v4 = v3 - v2;
    if (v4 < 0.0f) {
        DoUpdate_ScriptCmdsReverse(v3);
        return;
    }
    if (!(v4 > 0.0f)) {
        return;
    }
    m_104 = v2 + v4;
    DoUpdate_ScriptCmds(0.0f);
    UpdateThreadNodes();
}
