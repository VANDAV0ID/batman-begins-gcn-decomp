// @match DoEvent_WaitHit__23XItemHandler_BaseScriptP23XGeoScriptEvent_WaitHit
// 0x8017094C, 160 bytes: XItemHandler_BaseScript::DoEvent_WaitHit(XGeoScriptEvent_WaitHit *)
struct S_XItemHandler_BaseScript_0;
struct S_v4;
struct XGeoScriptEvent_WaitHit;
struct XItemHandler_BaseScript;
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v4 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XGeoScriptEvent_WaitHit {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_WaitHit(XGeoScriptEvent_WaitHit *);
    void ClearAllMessages(void);
    S_XItemHandler_BaseScript_0 *m_0;
    char pad_4[0x3CC];
    unsigned short m_3D0;
};
long XItemHandler_BaseScript::DoEvent_WaitHit(XGeoScriptEvent_WaitHit *a1) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    long v5;
    v1 = a1->m_14;
    v2 = 1;
    if ((v1 & 4) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = 1;
        if ((v1 & 8) == 0) {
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
    v5 = 1;
    if ((a1->m_14 & m_3D0) == 0) {
        v5 = 0;
    }
    if (v5 == 0) {
        return 1;
    }
    ClearAllMessages();
    return 0;
}
