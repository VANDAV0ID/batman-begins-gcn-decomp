// @match DoEvent_BreakOnHit__23XItemHandler_BaseScriptP26XGeoScriptEvent_BreakOnHit
// 0x80174050, 160 bytes: XItemHandler_BaseScript::DoEvent_BreakOnHit(XGeoScriptEvent_BreakOnHit *)
struct S_XItemHandler_BaseScript_0;
struct S_v4;
struct XGeoScriptEvent_BreakOnHit;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v4 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XGeoScriptEvent_BreakOnHit {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_BreakOnHit(XGeoScriptEvent_BreakOnHit *);
    void ClearAllMessages(void);
    S_XItemHandler_BaseScript_0 *m_0;
    char pad_4[0x3CC];
    unsigned short m_3D0;
    char pad_3D2[0x1A];
    unsigned long m_3EC;
};
long XItemHandler_BaseScript::DoEvent_BreakOnHit(XGeoScriptEvent_BreakOnHit *a1) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = a1->m_14;
    v2 = 1;
    if ((v1 & 8) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = 1;
        if ((v1 & 4) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            goto L8;
        }
    }
    v4 = (S_v4 *)m_0->m_154;
    if (v4) {
        v4->m_68 |= 512;
    }
L8:;
    if ((a1->m_14 & m_3D0)) {
        ClearAllMessages();
        m_3EC |= 8;
    }
    return 0;
}
