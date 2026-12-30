extern "C" void PSMTX44Identity(char *);
// @match DoRayCastToMap__C9EXItemEnvR13EXRayCastTempUl
// 0x80231534, 212 bytes: EXItemEnv::DoRayCastToMap(EXRayCastTemp &, unsigned long) const
struct EXItemEnv;
struct EXMaths;
struct EXRayCastTemp;
struct EXVector;
struct S_l72;
struct S_l8;
struct S_v1;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        mat_44(void) {}
        mat_44(int) { PSMTX44Identity((char *)this); }
        long m_0[16];
    };
};
struct EXItemEnv {
    void DoRayCastToMap(EXRayCastTemp &, unsigned long) const;
    long GetMapItem(EXVector &) const;
};
struct S_l72 {
    long m_0[16];
};
struct S_l8 {
    long m_0[16];
};
struct S_v1_base {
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(char *, char *, long);
};
struct S_v1 : S_v1_base {
};
extern "C" void PSMTX44Identity(char *);
void EXItemEnv::DoRayCastToMap(EXRayCastTemp &a1, unsigned long a2) const {
    EXMaths::mat_44 l8;
    S_v1 *v1;
    l8 = EXMaths::mat_44(1);
    v1 = (S_v1 *)GetMapItem(*(EXVector *)((char *)&a1 + 32));
    if (v1 == 0) {
        return;
    }
    v1->vf_048((char *)&l8, (char *)&a1, a2);
}
