// @match DoRender__24XItemAnimator_EntityRopeR8EXMatrixR12EXRenderInfoUl
// 0x800B5EB0, 96 bytes: XItemAnimator_EntityRope::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)
struct EXItemAnimator;
struct EXItemAnimator_Entity;
struct EXMatrix;
struct EXRenderInfo;
struct S_ret_8020EEE4;
struct S_v1;
struct XItemAnimator_EntityRope;
struct EXItemAnimator {
    S_ret_8020EEE4 *GetOwnerItem(void) const;
};
struct EXItemAnimator_Entity {
    void DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
};
struct S_ret_8020EEE4 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1_base {
    char pad_0[0xC];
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
};
struct S_v1 : S_v1_base {
};
struct XItemAnimator_EntityRope {
    void DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
};
void XItemAnimator_EntityRope::DoRender(EXMatrix &a1, EXRenderInfo &a2, unsigned long a3) {
    S_v1 *v1;
    v1 = (S_v1 *)((EXItemAnimator *)this)->GetOwnerItem()->m_150;
    v1->vf_088();
    ((EXItemAnimator_Entity *)this)->DoRender(a1, a2, a3);
}
