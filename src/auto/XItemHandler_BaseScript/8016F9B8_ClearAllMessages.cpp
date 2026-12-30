// @match ClearAllMessages__23XItemHandler_BaseScript
// 0x8016F9B8, 68 bytes: XItemHandler_BaseScript::ClearAllMessages(void)
struct S_v1;
struct S_v2;
struct XItemHandler_BaseScript;
struct S_v1 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct XItemHandler_BaseScript {
    void ClearAllMessages(void);
    unsigned long m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
    char pad_3D4[0x24];
    unsigned long m_3F8;
};
void XItemHandler_BaseScript::ClearAllMessages(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2) {
            v3 = v2->m_68 & -225;
            v4 = v3 & 0xFFFEFFFF;
            v2->m_68 = v4;
        }
    }
    m_3F8 = 0;
    v5 = m_3D0 & 0xFFC0FFFF;
    v6 = v5 & 0xFC7FFFFF;
    m_3D0 = v6;
}
