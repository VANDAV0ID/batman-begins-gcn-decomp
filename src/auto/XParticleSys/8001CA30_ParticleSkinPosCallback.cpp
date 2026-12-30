// @match ParticleSkinPosCallback__12XParticleSysP14EXItemAnimatorP8EXVectorUl
// 0x8001CA30, 152 bytes: XParticleSys::ParticleSkinPosCallback(EXItemAnimator *, EXVector *, unsigned long)
struct EXGeoEntity_InfoArray;
struct EXItemAnimator;
struct EXVector;
struct S_v1;
struct XParticleSys;
struct EXGeoEntity_InfoArray {
    EXGeoEntity_InfoArray(void);
    long GetRandomVertexArray(EXVector *, int, unsigned long);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x48];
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
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(char *, char *, long);
};
struct S_v1 : S_v1_base {
};
struct XParticleSys {
    static long ParticleSkinPosCallback(EXItemAnimator *, EXVector *, unsigned long);
    static long GetAnimatorAnim(EXItemAnimator *);
};
void EXFree(void *);
long XParticleSys::ParticleSkinPosCallback(EXItemAnimator *a1, EXVector *a2, unsigned long a3) {
    long ret;
    S_v1 *v1;
    long v2;
    EXGeoEntity_InfoArray l8;
    v1 = (S_v1 *)XParticleSys::GetAnimatorAnim(a1);
    if (v1 == 0) {
        EXFree((void *)l8.m_C);
        ret = 0;
    } else {
        v1->vf_064((char *)((char *)v1 + 144), (char *)&l8, 0);
        v2 = l8.GetRandomVertexArray(a2, a3, 0);
        EXFree((void *)l8.m_C);
        ret = v2;
    }
    return ret;
}
