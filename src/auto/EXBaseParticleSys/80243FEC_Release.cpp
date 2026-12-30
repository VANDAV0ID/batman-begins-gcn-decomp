// @match Release__17EXBaseParticleSys
// 0x80243FEC, 164 bytes: EXBaseParticleSys::Release(void)
struct EXBaseParticleSys;
struct S_v1;
struct S_v2;
struct S_v3;
struct EXBaseParticleSys_base {
    char pad_0[0x50];
    unsigned long m_50;
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct EXBaseParticleSys : EXBaseParticleSys_base {
    void Release(void);
    char pad_58[0x184];
    unsigned long m_1DC;
};
struct S_v1_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x8];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(char *);
};
struct S_v3 : S_v3_base {
};
void EXBaseParticleSys::Release(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_1DC;
    if (v1) {
        v1->vf_014();
        v2 = (S_v2 *)m_1DC;
        if (v2) {
            v2->vf_008(3);
        }
        m_1DC = 0;
    }
    v3 = (S_v3 *)m_50;
    v3->vf_014((char *)this);
    if (this == 0) {
        return;
    }
    vf_00C(3);
}
