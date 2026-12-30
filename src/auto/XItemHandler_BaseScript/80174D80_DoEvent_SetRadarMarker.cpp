// @match DoEvent_SetRadarMarker__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80174D80, 68 bytes: XItemHandler_BaseScript::DoEvent_SetRadarMarker(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    float m_14;
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetRadarMarker(GEOSCRIPT_EVENT *);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_SetRadarMarker(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        if (a1->m_14 != 0.0f) {
            v2 = v1->m_64 | 1024;
        } else {
            v2 = v1->m_64 & -1025;
        }
        v1->m_64 = v2;
    }
    return 0;
}
