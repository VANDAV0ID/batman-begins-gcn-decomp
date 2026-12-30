// @match DoItemRender__14EXItemAnimatorR8EXMatrixR12EXRenderInfo
// 0x8020F920, 100 bytes: EXItemAnimator::DoItemRender(EXMatrix &, EXRenderInfo &)
struct EXItemAnimator;
struct EXMatrix;
struct EXRenderInfo;
struct EXItemAnimator_base {
    char pad_0[0xC];
    short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
};
struct EXItemAnimator : EXItemAnimator_base {
    long DoItemRender(EXMatrix &, EXRenderInfo &);
};
long EXItemAnimator::DoItemRender(EXMatrix &a1, EXRenderInfo &a2) {
    long v1;
    if ((m_C & 1)) {
        v1 = DoRender(a1, a2, 0);
        if ((m_C & 8) == 0) {
            return v1;
        }
        m_C &= -9;
        return v1;
    }
    return 0;
}
