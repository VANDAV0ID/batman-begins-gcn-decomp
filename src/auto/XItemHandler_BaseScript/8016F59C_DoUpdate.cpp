// @match DoUpdate__23XItemHandler_BaseScript
// 0x8016F59C, 260 bytes: XItemHandler_BaseScript::DoUpdate(void)
struct S_v1;
struct S_v8;
struct S_v9;
struct XItemHandler_BaseScript;
struct S_v1 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x142];
    unsigned long m_150;
};
struct S_v8 {
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x124];
    unsigned long m_144;
};
struct S_v9_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(long, long);
};
struct S_v9 : S_v9_base {
};
struct XItemHandler_BaseScript {
    long DoUpdate(void);
    void UpdateRepeats(void);
    unsigned long m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
    char pad_3D4[0x14];
    unsigned char m_3E8;
    char pad_3E9[0x3];
    unsigned long m_3EC;
    char pad_3F0[0xB8];
    unsigned long m_4A8;
    char pad_4AC[0x4];
    unsigned long m_4B0;
};
long XItemHandler_BaseScript::DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    long v6;
    S_v8 *v8;
    S_v9 *v9;
    v1 = (S_v1 *)m_0;
    if ((v1 != 0 && (v1->m_C & 8) != 0) && v1->m_150 == 0) {
        v2 = m_3D0;
        v3 = 1;
        v4 = v2 & -2;
        m_3D0 = v4;
        if ((v2 & 2) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            m_3D0 = v4 & -5;
        }
    }
    v5 = m_3EC;
    v6 = 1;
    if ((v5 & 2) == 0) {
        v6 = 0;
    }
    if (v6) {
        m_3EC = v5 | 4;
    } else {
        m_3EC = v5 & -5;
    }
    m_3EC &= -3;
    if (m_3E8) {
        if (m_4A8 == 0x16000015) {
            v8 = (S_v8 *)m_0;
            v9 = (S_v9 *)v8->m_144;
            v9->vf_020(v8->m_1C, m_4B0);
        }
        m_3E8 = 0;
    }
    UpdateRepeats();
    return 1;
}
