// @match MoveLadder__17XItemHandler_Hero
// 0x800DA278, 136 bytes: XItemHandler_Hero::MoveLadder(void)
struct S_l8;
struct S_v1;
struct XItemHandler_Hero;
struct S_l8 {
    S_l8(void) {}
    S_l8(const S_l8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    float m_0;
    float m_4;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(char *);
};
struct S_v1 : S_v1_base {
};
struct XItemHandler_Hero {
    float MoveLadder(void);
    char pad_0[0x3E0];
    unsigned long m_3E0;
    char pad_3E4[0xB8];
    float m_49C;
    char pad_4A0[0x434];
    float m_8D4;
};
float XItemHandler_Hero::MoveLadder(void) {
    S_l8 l8;
    S_v1 *v1;
    float v2;
    float v3;
    v1 = (S_v1 *)m_3E0;
    v1->vf_020((char *)&l8);
    if ((float)__builtin_fabs(l8.m_4) < 0.5f) {
        l8.m_4 = 0.0f;
    }
    v2 = l8.m_4;
    v3 = m_49C;
    m_8D4 = v2;
    m_49C = (v2 - v3) * 0.05f + v3;
    return v2;
}
