// @match EnableFrameBlends__18CutScene_ActorInfoSc
// 0x8016316C, 112 bytes: CutScene_ActorInfo::EnableFrameBlends(signed char)
struct CutScene_ActorInfo;
struct EXAnimLodDetails;
struct EXItem;
struct EXItemAnimator_Anim;
struct EXRuntimeClass;
struct CutScene_ActorInfo {
    void EnableFrameBlends(signed char);
    static char m_gCutSceneLodDetails[];
    unsigned long m_0;
};
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
    void SetLodDetails(EXAnimLodDetails *, unsigned long);
};
void CutScene_ActorInfo::EnableFrameBlends(signed char a1) {
    EXItem *v1;
    EXItemAnimator_Anim *v2;
    v1 = (EXItem *)m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (EXItemAnimator_Anim *)v1->GetAnimator((EXRuntimeClass *)EXItemAnimator_Anim::classEXItemAnimator_Anim);
    if (v2 == 0) {
        return;
    }
    if (a1) {
        v2->SetLodDetails(0, 0);
        return;
    }
    v2->SetLodDetails((EXAnimLodDetails *)CutScene_ActorInfo::m_gCutSceneLodDetails, 1);
}
