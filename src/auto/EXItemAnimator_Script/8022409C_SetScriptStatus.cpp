// @match SetScriptStatus__21EXItemAnimator_ScriptUl
// 0x8022409C, 72 bytes: EXItemAnimator_Script::SetScriptStatus(unsigned long)
struct EXItemAnimator_Script;
struct EXItemAnimator_Script {
    void SetScriptStatus(unsigned long);
    void SetScriptOffset(unsigned long);
    char pad_0[0x11C];
    unsigned long m_11C;
};
void EXItemAnimator_Script::SetScriptStatus(unsigned long a1) {
    if (a1 == 2) {
        SetScriptOffset(0);
        m_11C = 0;
        return;
    }
    m_11C = a1;
}
