// @match BlendTo__19EXItemAnimator_AnimUlUlUlUl
// 0x80210438, 196 bytes: EXItemAnimator_Anim::BlendTo(unsigned long, unsigned long, unsigned long, unsigned long)
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct S_v1;
struct S_v1_2C;
struct S_v3;
struct EXItemAnimator_Anim {
    S_v1 *BlendTo(unsigned long, unsigned long, unsigned long, unsigned long);
    long NewController(unsigned long, unsigned long, unsigned long);
    long ConvertStackToSnapShot(unsigned long);
    long AddController(unsigned long, EXItemCtrl *);
};
struct EXItemCtrl {
    void SetBlendRateFrames(unsigned long);
};
struct S_v1_base {
    char pad_0[0x2C];
    S_v1_2C *m_2C;
    char pad_30[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(float);
};
struct S_v1 : S_v1_base {
};
struct S_v1_2C {
    float m_0;
};
struct S_v3_base {
    char pad_0[0x3C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual float vf_010(void);
};
struct S_v3 : S_v3_base {
};
S_v1 *EXItemAnimator_Anim::BlendTo(unsigned long a1, unsigned long a2, unsigned long a3, unsigned long a4) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    v1 = (S_v1 *)NewController(a1, a2, a3);
    if (v1) {
        v2 = (a1 << 5) + 304;
        if ((a3 & 4)) {
            v3 = (S_v3 *)*(unsigned long *)((char *)this + v2);
            if (v3) {
                v1->vf_014(v3->vf_010());
            }
        }
        if ((a3 & 8)) {
            ConvertStackToSnapShot(a1);
        }
        AddController(a1, (EXItemCtrl *)v1);
        v1->m_2C->m_0 = 0.0f;
        ((EXItemCtrl *)v1)->SetBlendRateFrames(a4);
    }
    return v1;
}
