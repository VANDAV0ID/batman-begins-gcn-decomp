// @match DoEvent_SetHighlight__23XItemHandler_BaseScriptP28XGeoScriptEvent_SetHighlight
// 0x8017339C, 132 bytes: XItemHandler_BaseScript::DoEvent_SetHighlight(XGeoScriptEvent_SetHighlight *)
struct S_XItemHandler_BaseScript_0;
struct S_XItemHandler_BaseScript_0_154;
struct S_v1;
struct S_v2;
struct XGeoScriptEvent_SetHighlight;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    S_XItemHandler_BaseScript_0_154 *m_154;
};
struct S_XItemHandler_BaseScript_0_154 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct S_v1 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XGeoScriptEvent_SetHighlight {
    char pad_0[0x14];
    float m_14;
    unsigned long m_18;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetHighlight(XGeoScriptEvent_SetHighlight *);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_SetHighlight(XGeoScriptEvent_SetHighlight *a1) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v4;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2) {
            if ((signed char)(long)a1->m_14) {
                v2->m_68 |= 32768;
            } else {
                v2->m_68 &= -32769;
            }
            v4 = a1->m_18;
            if (v4 != 0x43000000 && (v4 & 0xFFFF0000) == 0x43000000) {
                m_0->m_154->m_11C = v4;
            }
        }
    }
    return 0;
}
