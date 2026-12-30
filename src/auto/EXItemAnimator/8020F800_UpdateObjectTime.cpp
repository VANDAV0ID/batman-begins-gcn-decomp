// @match UpdateObjectTime__14EXItemAnimatorf
// 0x8020F800, 44 bytes: EXItemAnimator::UpdateObjectTime(float)
struct EXItemAnimator;
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void SetObjectTime(float);
};
struct EXItemAnimator : EXItemAnimator_base {
    void UpdateObjectTime(float);
};
void EXItemAnimator::UpdateObjectTime(float a1) {
    SetObjectTime(a1);
}
