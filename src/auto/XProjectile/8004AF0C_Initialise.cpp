// @match Initialise__11XProjectile
// 0x8004AF0C, 148 bytes: XProjectile::Initialise(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct S_v2;
struct XDatumCache;
struct XItem;
struct XProjectile;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator_Script_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void Initialise(EXGeoFile *, unsigned long);
};
struct EXItemAnimator_Script : EXItemAnimator_Script_base {
    EXItemAnimator_Script(void);
    char pad_1C[0x13C];
};
struct S_v2 {
    char pad_0[0x1C];
    EXGeoFile *m_1C;
    unsigned long m_20;
};
struct XDatumCache {
    void Create(XItem *, unsigned long);
};
struct XProjectile {
    long Initialise(void);
    EXItem *m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
};
long XProjectile::Initialise(void) {
    EXItemAnimator *v1;
    S_v2 *v2;
    v1 = (EXItemAnimator *)new EXItemAnimator_Script;
    if (v1 == 0) {
        return 0;
    }
    v2 = (S_v2 *)m_0;
    ((EXItemAnimator_Script *)v1)->Initialise(v2->m_1C, v2->m_20);
    m_0->AddAnimator(v1);
    m_3D0 &= -2;
    ((XDatumCache *)((char *)this + 8))->Create((XItem *)m_0, 0);
    return 1;
    return 0;
}
