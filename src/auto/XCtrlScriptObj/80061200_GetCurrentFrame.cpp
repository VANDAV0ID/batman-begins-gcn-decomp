// @match GetCurrentFrame__14XCtrlScriptObj
// 0x80061200, 76 bytes: XCtrlScriptObj::GetCurrentFrame(void)
struct EXItemAnimator_Script;
struct S_v1;
struct XCtrlScriptObj;
struct EXItemAnimator_Script {
    float ObjectFrame(void) const;
};
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct XCtrlScriptObj {
    long GetCurrentFrame(void);
    char pad_0[0x74];
    unsigned long m_74;
};
long XCtrlScriptObj::GetCurrentFrame(void) {
    S_v1 *v1;
    EXItemAnimator_Script *v2;
    v1 = (S_v1 *)m_74;
    if (v1) {
        v2 = (EXItemAnimator_Script *)v1->m_144;
        if (v2) {
            return (long)v2->ObjectFrame();
        }
    }
    return -1;
}
