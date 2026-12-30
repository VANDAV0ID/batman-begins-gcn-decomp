// @match DoEvent_BreakOnMessage__23XItemHandler_BaseScriptP30XGeoScriptEvent_BreakOnMessage
// 0x801741E0, 192 bytes: XItemHandler_BaseScript::DoEvent_BreakOnMessage(XGeoScriptEvent_BreakOnMessage *)
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct XGeoScriptEvent_BreakOnMessage;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XGeoScriptEvent_BreakOnMessage {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_BreakOnMessage(XGeoScriptEvent_BreakOnMessage *);
    void ClearAllMessages(void);
    S_XItemHandler_BaseScript_0 *m_0;
    char pad_4[0x3E8];
    unsigned long m_3EC;
    char pad_3F0[0x8];
    unsigned long m_3F8;
};
long XItemHandler_BaseScript::DoEvent_BreakOnMessage(XGeoScriptEvent_BreakOnMessage *a1) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        v2 = a1->m_14;
        if ((v2 == 0 || v2 == -1) || v2 == 0x41080000) {
            v3 = 1;
            if ((v1->m_68 & 128)) {
                goto L11;
            }
        } else {
            if (m_3F8 != v2) {
                ClearAllMessages();
                m_3F8 = a1->m_14;
                goto L13;
            }
            v3 = 1;
            if ((v1->m_68 & 0x10000)) {
                goto L11;
            }
        }
        v3 = 0;
L11:;
        if (v3) {
            ClearAllMessages();
            m_3EC |= 8;
        }
    }
L13:;
    return 0;
}
