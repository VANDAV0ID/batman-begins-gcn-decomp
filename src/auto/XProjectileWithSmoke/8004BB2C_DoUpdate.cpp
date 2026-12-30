// @match DoUpdate__20XProjectileWithSmoke
// 0x8004BB2C, 84 bytes: XProjectileWithSmoke::DoUpdate(void)
struct XProjectile;
struct XProjectileWithSmoke;
struct XProjectile {
    long DoUpdate(void);
};
struct XProjectileWithSmoke_base {
    char pad_0[0x4];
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
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void UpdateParticleSystem(void);
};
struct XProjectileWithSmoke : XProjectileWithSmoke_base {
    long DoUpdate(void);
};
long XProjectileWithSmoke::DoUpdate(void) {
    if (((XProjectile *)this)->DoUpdate() == 0) {
        return 0;
    }
    UpdateParticleSystem();
    return 1;
}
