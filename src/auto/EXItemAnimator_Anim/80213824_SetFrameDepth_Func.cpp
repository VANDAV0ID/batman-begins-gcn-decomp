// @match SetFrameDepth_Func__19EXItemAnimator_AnimP10EXItemCtrlPv
// 0x80213824, 128 bytes: EXItemAnimator_Anim::SetFrameDepth_Func(EXItemCtrl *, void *)
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct EXItemCtrl_Anim;
struct S_v2;
struct EXItemAnimator_Anim {
    static long SetFrameDepth_Func(EXItemCtrl *, void *);
};
struct EXItemCtrl_base {
    char pad_0[0x3C];
    virtual long GetRuntimeClass(void);
};
struct EXItemCtrl : EXItemCtrl_base {
    char pad_40[0x20];
    void *m_60;
    float m_64;
};
struct EXItemCtrl_Anim {
    static char classEXItemCtrl_Anim[];
};
struct S_v2 {
    unsigned long m_0;
};
long EXItemAnimator_Anim::SetFrameDepth_Func(EXItemCtrl *a1, void *a2) {
    char *v1;
    S_v2 *v2;
    long v3;
    float v4;
    v1 = EXItemCtrl_Anim::classEXItemCtrl_Anim;
    v2 = (S_v2 *)a1->GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L5;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L5:;
    if (v3) {
        v4 = *(float *)(char *)a2;
        a1->m_60 = (void *)((char *)a1 + 100);
        a1->m_64 = v4;
    }
    return 0;
}
