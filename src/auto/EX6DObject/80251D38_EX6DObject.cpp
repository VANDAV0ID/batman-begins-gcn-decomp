// @match __10EX6DObject
// 0x80251D38, 124 bytes: EX6DObject::EX6DObject(void)
struct EX6DObject;
struct EXItemEnv;
struct EXItemPhysicsExt;
struct S_v1;
struct EXItemEnv {
    static unsigned long m_pTheItemEnv;
};
struct S_v1 {
    char pad_0[0x7C];
    unsigned long m_7C;
};
struct EXItemPhysicsExt {
    EXItemPhysicsExt(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DObject : EXItemPhysicsExt {
    EX6DObject(void);
    virtual void vf_00C(void);
    char pad_10[0x30];
    unsigned long m_40;
    unsigned long m_44;
    unsigned long m_48;
    unsigned long m_4C;
    float m_50;
    unsigned long m_54;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5A;
};
EX6DObject::EX6DObject(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)EXItemEnv::m_pTheItemEnv;
    m_54 = 0;
    v2 = v1->m_7C;
    m_44 = 0;
    m_40 = 0;
    m_59 = 0;
    m_5A = 1;
    m_48 = v2;
    m_50 = 1e+01f;
    m_58 = 3;
    m_4C = 0;
}
