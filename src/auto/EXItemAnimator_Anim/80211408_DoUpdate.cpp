// @match DoUpdate__19EXItemAnimator_Anim
// 0x80211408, 80 bytes: EXItemAnimator_Anim::DoUpdate(void)
struct EXItemAnimator_Anim;
struct EXPlacementItem;
struct EXItemAnimator_Anim {
    void DoUpdate(void);
    void CalculateLodDetails(void);
    void UpdateControllers(void);
    void UpdateRenderHierarchy(void);
    char pad_0[0x10];
    unsigned long m_10;
};
struct EXPlacementItem {
    void _UpdateNodes(EXPlacementItem *);
};
void EXItemAnimator_Anim::DoUpdate(void) {
    EXPlacementItem *v1;
    CalculateLodDetails();
    UpdateControllers();
    UpdateRenderHierarchy();
    v1 = (EXPlacementItem *)m_10;
    if (v1 == 0) {
        return;
    }
    ((EXPlacementItem *)this)->_UpdateNodes(v1);
}
