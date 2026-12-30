// @match SetFrame__21EXItemCtrl_AnimScriptf
// 0x8022A5C8, 12 bytes: EXItemCtrl_AnimScript::SetFrame(float)
struct EXItemCtrl_AnimScript;
struct EXItemCtrl_AnimScript {
    void SetFrame(float);
    char pad_0[0x80];
    float m_80;
    float m_84;
};
void EXItemCtrl_AnimScript::SetFrame(float a1) {
    m_80 = a1;
    m_84 = a1;
}
