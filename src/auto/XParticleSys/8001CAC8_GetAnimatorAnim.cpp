// @match GetAnimatorAnim__12XParticleSysP14EXItemAnimator
// 0x8001CAC8, 136 bytes: XParticleSys::GetAnimatorAnim(EXItemAnimator *)
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct EXRuntimeClass;
struct S_v3;
struct XItem;
struct XParticleSys;
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator {
    char pad_0[0x8];
    unsigned long m_8;
};
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
};
struct S_v3_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v3 : S_v3_base {
};
struct XItem {
    static char classXItem[];
};
struct XParticleSys {
    static long GetAnimatorAnim(EXItemAnimator *);
};
long XParticleSys::GetAnimatorAnim(EXItemAnimator *a1) {
    EXItem *v1;
    EXItemAnimator *v2;
    S_v3 *v3;
    v1 = 0;
    v2 = a1;
    if (v2 == 0) {
L1:;
        return 0;
    }
    do {
        v3 = (S_v3 *)v2->m_8;
        v2 = (EXItemAnimator *)v3;
        if (v3 == 0) {
            goto L1;
        }
        if ((long)v3->vf_00C() == (long)XItem::classXItem) {
            v1 = (EXItem *)v3;
        }
    } while (v1 == 0);
    return v1->GetAnimator((EXRuntimeClass *)EXItemAnimator_Anim::classEXItemAnimator_Anim);
}
