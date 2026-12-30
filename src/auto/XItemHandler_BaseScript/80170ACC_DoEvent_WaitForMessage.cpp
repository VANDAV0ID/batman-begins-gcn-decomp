// @match DoEvent_WaitForMessage__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80170ACC, 208 bytes: XItemHandler_BaseScript::DoEvent_WaitForMessage(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_XItemHandler_BaseScript_0;
struct S_XItemHandler_BaseScript_0_154;
struct S_v3;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    S_XItemHandler_BaseScript_0_154 *m_154;
};
struct S_XItemHandler_BaseScript_0_154 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct S_v3 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XItemHandler_BaseScript {
    long DoEvent_WaitForMessage(GEOSCRIPT_EVENT *);
    void ClearAllMessages(void);
    S_XItemHandler_BaseScript_0 *m_0;
    char pad_4[0x3F4];
    unsigned long m_3F8;
};
long XItemHandler_BaseScript::DoEvent_WaitForMessage(GEOSCRIPT_EVENT *a1) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    long v4;
    v1 = a1->m_14;
    if ((v1 == 0 || v1 == -1) || v1 == 0x41080000) {
        v2 = 1;
        if ((m_0->m_154->m_68 & 128) == 0) {
            v2 = 0;
        }
        if (v2 == 0) {
            goto L15;
        }
    } else {
        if (m_3F8 != v1) {
            ClearAllMessages();
            m_3F8 = a1->m_14;
            goto L15;
        }
        v3 = (S_v3 *)m_0->m_154;
        if (v3 == 0) {
            goto L15;
        }
        v4 = 1;
        if ((v3->m_68 & 0x10000) == 0) {
            v4 = 0;
        }
        if (v4 == 0) {
            goto L15;
        }
    }
    ClearAllMessages();
    return 0;
L15:;
    return 1;
}
