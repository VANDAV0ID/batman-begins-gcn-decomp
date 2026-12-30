// @match DoEvent_SetPIPOnly__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x801747C8, 96 bytes: XItemHandler_BaseScript::DoEvent_SetPIPOnly(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_v1;
struct S_v2;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
    char pad_83[0xD1];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetPIPOnly(GEOSCRIPT_EVENT *);
    unsigned long m_0;
};
long XItemHandler_BaseScript::DoEvent_SetPIPOnly(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)v1->m_154;
    v3 = a1->m_14 & 1;
    if (v3) {
        v1->m_C &= -2;
        if (v2 == 0) {
            goto L6;
        }
        v4 = v2->m_64 | 2048;
    } else {
        v1->m_82 = v3;
        v1->m_C |= 1;
        if (v2 == 0) {
            goto L6;
        }
        v4 = v2->m_64 & -2049;
    }
    v2->m_64 = v4;
L6:;
    return 0;
}
