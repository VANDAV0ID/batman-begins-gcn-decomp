// @match DoEvent_SetContextAction__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80170E1C, 144 bytes: XItemHandler_BaseScript::DoEvent_SetContextAction(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    float m_14;
    unsigned long m_18;
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x24];
    unsigned long m_80;
    char pad_84[0x4];
    unsigned long m_88;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetContextAction(GEOSCRIPT_EVENT *);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_SetContextAction(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (S_v1 *)m_0->m_154;
    if (v1 != 0 && v1->m_58 == 0x1E000005) {
        if ((signed char)(long)a1->m_14) {
            v2 = v1->m_88 & -257;
        } else {
            v2 = v1->m_88 | 256;
        }
        v1->m_88 = v2;
        v3 = a1->m_18;
        if (v3) {
            v4 = v3 & 0xFFFF0000;
            if (v4 == 0x41070000 && v3 != v4) {
                v1->m_80 = v3;
            }
        }
    }
    return 0;
}
