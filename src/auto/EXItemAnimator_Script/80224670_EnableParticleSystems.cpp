// @match EnableParticleSystems__C21EXItemAnimator_ScriptSc
// 0x80224670, 188 bytes: EXItemAnimator_Script::EnableParticleSystems(signed char) const
struct EXItemAnimator_Script;
struct EXVector;
struct S_l8;
struct S_v4;
struct S_v5;
struct EXVector {
    long m_0[4];
};
struct EXItemAnimator_Script {
    void EnableParticleSystems(signed char) const;
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct S_l8 {
    long m_0[5];
};
struct S_v4 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v5_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(long);
};
struct S_v5 : S_v5_base {
};
void EXItemAnimator_Script::EnableParticleSystems(signed char a1) const {
    EXVector l8;
    char *v1;
    unsigned char v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    long v6;
    v1 = (char *)this + 308;
    v2 = m_124;
    v3 = 0;
    l8 = *(EXVector *)((char *)this + 308);
    v4 = (S_v4 *)m_110;
    while (v3 < v2) {
        v5 = (S_v5 *)v4->m_8;
        v6 = v3;
        if (v3 < 0) {
            v6 = v3 + 31;
        }
        if ((((unsigned long)*(unsigned long *)((char *)&l8 + ((v6 >> 5) << 2)) >> (v3 & 31)) & 1)) {
            v5->vf_030(a1);
        }
        v3 = v3 + 1;
        v4 = (S_v4 *)((char *)v4 + 32);
    }
}
