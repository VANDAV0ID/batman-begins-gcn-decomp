// @match _._23EXItemCtrl_AnimModifier
// 0x8022B8C4, 128 bytes: EXItemCtrl_AnimModifier::~EXItemCtrl_AnimModifier(void)
struct EX6DAnimInfo;
struct EXItemCtrl_AnimModifier;
struct S_v2;
template <class T0, class T1> struct EXDataArray;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
template <> struct EXDataArray<EX6DAnimInfo, EX6DAnimInfo &> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v2 {
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
struct EXItemCtrl {
    ~EXItemCtrl(void) {}
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_AnimModifier : EXItemCtrl {
    ~EXItemCtrl_AnimModifier(void);
    virtual void vf_00C(void);
    char pad_40[0x14];
    unsigned long m_54;
};
void EXFree(void *);
EXItemCtrl_AnimModifier::~EXItemCtrl_AnimModifier(void) {
    EXDataArray<EX6DAnimInfo, EX6DAnimInfo &> *v1;
    S_v2 *v2;
    v1 = (EXDataArray<EX6DAnimInfo, EX6DAnimInfo &> *)((char *)this + 64);
    v1->Empty(1);
    v2 = (S_v2 *)m_54;
    if (v2) {
        v2->m_1BC = 0;
    }
    EXFree((void *)v1->m_C);
}
