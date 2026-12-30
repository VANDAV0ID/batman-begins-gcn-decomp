// @match SetScriptPosition__8XTrigger
// 0x80182B40, 156 bytes: XTrigger::SetScriptPosition(void)
struct S_XTrigger_104;
struct S_v1;
struct S_v2;
struct S_v4;
struct XItemHandler_BaseScript;
struct XTrigger;
struct S_XTrigger_104 {
    char pad_0[0x14C];
    XItemHandler_BaseScript *m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XItemHandler_BaseScript {
    static char classXItemHandler_BaseScript[];
    void ClearAllMessages(void);
    void JumpToStateMarker(long);
};
struct XTrigger {
    void SetScriptPosition(void);
    char pad_0[0x103];
    unsigned char m_103;
    S_XTrigger_104 *m_104;
};
void XTrigger::SetScriptPosition(void) {
    S_v1 *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    unsigned char v6;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    v3 = XItemHandler_BaseScript::classXItemHandler_BaseScript;
    v4 = (S_v4 *)v2->vf_008();
    do {
        if ((char *)v4 == (char *)v3) {
            v5 = 1;
            goto L6;
        }
        v4 = (S_v4 *)v4->m_0;
    } while (v4);
    v5 = 0;
L6:;
    if (v5 == 0) {
        return;
    }
    m_104->m_14C->ClearAllMessages();
    v6 = m_103;
    if (v6 == 0) {
        return;
    }
    m_104->m_14C->JumpToStateMarker(v6);
}
