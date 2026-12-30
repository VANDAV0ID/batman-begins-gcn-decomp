// @match GetScriptAnimator__23XItemHandler_BaseScript
// 0x8016F6E8, 92 bytes: XItemHandler_BaseScript::GetScriptAnimator(void)
struct EXItem;
struct EXItemAnimator_Script;
struct EXRuntimeClass;
struct XItemHandler_BaseScript;
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_Script {
    static char classEXItemAnimator_Script[];
};
struct XItemHandler_BaseScript {
    unsigned long GetScriptAnimator(void);
    unsigned long m_0;
    char pad_4[0x3F8];
    unsigned long m_3FC;
};
unsigned long XItemHandler_BaseScript::GetScriptAnimator(void) {
    EXItem *v1;
    long v2;
    if (m_3FC == 0) {
        v1 = (EXItem *)m_0;
        if (v1) {
            v2 = v1->GetAnimator((EXRuntimeClass *)EXItemAnimator_Script::classEXItemAnimator_Script);
        } else {
            v2 = 0;
        }
        m_3FC = v2;
    }
    return m_3FC;
}
