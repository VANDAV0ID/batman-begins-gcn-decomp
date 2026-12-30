// @match AttachEffectToDatum__23XItemHandler_ScriptBaseiiP8EXVectori
// 0x8016D3E8, 256 bytes: XItemHandler_ScriptBase::AttachEffectToDatum(int, int, EXVector *, int)
struct EXVector;
struct S_XItemHandler_ScriptBase_0;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XItemEnv;
struct XItemHandler_ScriptBase;
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_ScriptBase_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_l8 {
    char pad_0[0x30];
    float m_30;
    float m_34;
    float m_38;
    float m_3C;
    float m_40;
    float m_44;
    float m_48;
    float m_4C;
};
struct S_v1 {
    unsigned long m_0;
};
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(long, char *, long, long);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemEnv {
    long FindUniqueIDHandler(unsigned long);
    long m_0[4];
};
struct XItemHandler_ScriptBase {
    long AttachEffectToDatum(int, int, EXVector *, int);
    S_XItemHandler_ScriptBase_0 *m_0;
    char pad_4[0x3E4];
    unsigned long m_3E8;
    unsigned long m_3EC;
    unsigned long m_3F0;
    unsigned long m_3F4;
};
extern "C" XItemEnv gTheItemEnv;
long XItemHandler_ScriptBase::AttachEffectToDatum(int a1, int a2, EXVector *a3, int a4) {
    S_l8 l8;
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    float v4;
    S_v5 *v5;
    float v6;
    float v7;
    float v8;
    m_3E8 |= 1;
    m_3EC = a1;
    v1 = (S_v1 *)gTheItemEnv.FindUniqueIDHandler(a1);
    if (v1) {
        v2 = (S_v2 *)v1->m_0;
        if (v2->vf_020(a2, (char *)&l8, 0, 0)) {
            m_3F4 = a2;
            if (a3) {
                v3 = (S_v3 *)m_0->m_144;
                if (v3) {
                    v6 = a3->m_0;
                    v5 = (S_v5 *)((char *)v3 + 224);
                    v7 = a3->m_4;
                    v8 = a3->m_8;
                    v4 = a3->m_C;
                    l8.m_30 = v6;
                    l8.m_34 = v7;
                    l8.m_38 = v8;
                    l8.m_3C = v4;
                    l8.m_40 = v6;
                    l8.m_44 = v7;
                    l8.m_48 = v8;
                    l8.m_4C = v4;
                    v3->m_E0 = v6;
                    v5->m_4 = v7;
                    v5->m_8 = v8;
                    v5->m_C = v4;
                    v3->m_82 = 0;
                }
            }
            m_3F0 = a4;
            return 1;
        }
    }
    return 0;
}
