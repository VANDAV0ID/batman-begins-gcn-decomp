// @match DoEvent_HeadTrackOn__23XItemHandler_BaseScript
// 0x801732AC, 28 bytes: XItemHandler_BaseScript::DoEvent_HeadTrackOn(void)
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XItemHandler_BaseScript {
    long DoEvent_HeadTrackOn(void);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_HeadTrackOn(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_154;
    v1->m_64 |= 128;
    return 0;
}
