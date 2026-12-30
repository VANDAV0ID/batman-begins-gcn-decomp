// @match RemoveAnimatorPointer__16XHudScriptButtonP14EXItemAnimator
// 0x800958CC, 40 bytes: XHudScriptButton::RemoveAnimatorPointer(EXItemAnimator *)
struct EXItemAnimator;
struct XHudScriptButton;
struct XHudScriptButton {
    long RemoveAnimatorPointer(EXItemAnimator *);
    char pad_0[0x34];
    unsigned long m_34;
};
long XHudScriptButton::RemoveAnimatorPointer(EXItemAnimator *a1) {
    if ((long)m_34 == (long)a1) {
        m_34 = 0;
        return 1;
    }
    return 0;
}
