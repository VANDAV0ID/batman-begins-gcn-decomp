// @match DoShadowCastToMap__C9EXItemEnvR12EXShadowTemp
// 0x802316FC, 72 bytes: EXItemEnv::DoShadowCastToMap(EXShadowTemp &) const
struct EXItemEnv;
struct EXShadowTemp;
struct EXVector;
struct S_v1;
struct EXItemEnv {
    void DoShadowCastToMap(EXShadowTemp &) const;
    long GetMapItem(EXVector &) const;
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
    virtual void vf_048(void);
    virtual void vf_04C(char *);
};
struct S_v1 : S_v1_base {
};
void EXItemEnv::DoShadowCastToMap(EXShadowTemp &a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)GetMapItem(*(EXVector *)&a1);
    if (v1 == 0) {
        return;
    }
    v1->vf_04C((char *)&a1);
}
