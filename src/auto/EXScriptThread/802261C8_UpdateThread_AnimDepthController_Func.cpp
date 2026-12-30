// @match UpdateThread_AnimDepthController_Func__14EXScriptThreadP14EXItemAnimatorPv
// 0x802261C8, 124 bytes: EXScriptThread::UpdateThread_AnimDepthController_Func(EXItemAnimator *, void *)
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct EXScriptThread;
struct S_v2;
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long GetRuntimeClass(void);
};
struct EXItemAnimator : EXItemAnimator_base {
};
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
    void SetFrameDepth(float);
};
struct EXScriptThread {
    static long UpdateThread_AnimDepthController_Func(EXItemAnimator *, void *);
};
struct S_v2 {
    unsigned long m_0;
};
long EXScriptThread::UpdateThread_AnimDepthController_Func(EXItemAnimator *a1, void *a2) {
    char *v1;
    S_v2 *v2;
    long v3;
    v1 = EXItemAnimator_Anim::classEXItemAnimator_Anim;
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
        ((EXItemAnimator_Anim *)a1)->SetFrameDepth(*(float *)(char *)a2);
    }
    return 0;
}
