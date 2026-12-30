// @match Update__15EXItemCtrl_AnimP19EXItemAnimator_Anim
// 0x8022A418, 56 bytes: EXItemCtrl_Anim::Update(EXItemAnimator_Anim *)
struct EXItemAnimator_Anim;
struct EXItemCtrl_Anim;
struct EXItemAnimator_Anim {
    char pad_0[0xC];
    unsigned short m_C;
};
struct EXItemCtrl_Anim {
    void Update(EXItemAnimator_Anim *);
    void UpdateFrame(EXItemAnimator_Anim *);
    char pad_0[0x1C];
    unsigned long m_1C;
};
void EXItemCtrl_Anim::Update(EXItemAnimator_Anim *a1) {
    if ((a1->m_C & 8)) {
        return;
    }
    if ((m_1C & 2) == 0) {
        return;
    }
    UpdateFrame(a1);
}
