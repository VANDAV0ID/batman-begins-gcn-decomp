// @match DoUpdate__23XItemHandler_ScriptBase
// 0x8016CBCC, 460 bytes: XItemHandler_ScriptBase::DoUpdate(void)
struct EXItemEnv;
struct EXMapOn;
struct EXQuaternion;
struct EXVector;
struct S_l40;
struct S_l72;
struct S_l8;
struct S_l88;
struct S_v1;
struct S_v12;
struct S_v13;
struct S_v18;
struct S_v19;
struct S_v2;
struct S_v20;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct XItemEnv;
struct XItemHandler_ScriptBase;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXItemEnv {
    EXMapOn GetMapOn(EXVector &) const;
};
struct EXMapOn {
    unsigned short m_0;
};
struct EXQuaternion {
    void GetRotation(EXVector &, unsigned char) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l40 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l72 {
    long m_0[4];
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l88 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    unsigned long m_0;
};
struct S_v12 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v13 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v18 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
};
struct S_v19 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v20 {
    char pad_0[0x15C];
    short m_15C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0xE0];
    float m_E0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(long, char *, long, long);
};
struct S_v7 : S_v7_base {
};
struct XItemEnv {
    long FindUniqueIDHandler(unsigned long);
    long m_0[4];
};
struct XItemHandler_ScriptBase {
    long DoUpdate(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    unsigned long m_3E8;
    unsigned long m_3EC;
    unsigned long m_3F0;
    unsigned long m_3F4;
};
extern "C" XItemEnv gTheItemEnv;
long XItemHandler_ScriptBase::DoUpdate(void) {
    EXVector l8;
    EXVector l24;
    EXVector l40;
    EXQuaternion l56;
    S_l72 l72;
    EXVector l88;
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    S_v5 *v5;
    S_v7 *v7;
    S_v12 *v12;
    S_v18 *v18;
    S_v20 *v20;
    if ((m_3E8 & 1)) {
        v1 = (S_v1 *)gTheItemEnv.FindUniqueIDHandler(m_3EC);
        if (v1) {
            v2 = (S_v2 *)v1->m_0;
            v3 = m_3F4;
            l8 = *(EXVector *)((char *)v2 + 208);
            v5 = (S_v5 *)v1->m_0;
            l24 = *(EXVector *)((char *)v5 + 224);
            if (v3) {
                v7 = (S_v7 *)v1->m_0;
                if (v7->vf_020(v3, (char *)&l40, m_3F0, 0)) {
                    l88 = l40;
                    l8 = l88;
                    l56.GetRotation(l24, 4);
                } else {
                    l40.m_0 = 0.0f;
                }
            }
            v12 = (S_v12 *)m_0;
            *(EXVector *)((char *)v12 + 208) = l8;
            v12->m_82 = 0;
            v18 = (S_v18 *)m_0;
            l40 = l24;
            *(EXVector *)&l56 = l40;
            *(EXVector *)((char *)v18 + 224) = *(EXVector *)&l56;
            v18->m_82 = 0;
            v20 = (S_v20 *)m_0;
            EXMapOn l104 = ((EXItemEnv *)(char *)&gTheItemEnv)->GetMapOn(l8);
            v20->m_15C = l104.m_0;
        }
    }
    return 1;
}
