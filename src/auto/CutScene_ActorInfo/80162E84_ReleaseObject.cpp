// @match ReleaseObject__18CutScene_ActorInfoUlUl
// 0x80162E84, 76 bytes: CutScene_ActorInfo::ReleaseObject(unsigned long, unsigned long)
struct CutScene_ActorInfo;
struct EXItem;
struct EXItemAnimator;
struct CutScene_ActorInfo {
    void ReleaseObject(unsigned long, unsigned long);
    void ReleaseObject(EXItemAnimator *, unsigned long);
    unsigned long m_0;
};
struct EXItem {
    long GetAnimator(unsigned long) const;
};
void CutScene_ActorInfo::ReleaseObject(unsigned long a1, unsigned long a2) {
    EXItem *v1;
    v1 = (EXItem *)m_0;
    if (v1 == 0) {
        return;
    }
    ReleaseObject((EXItemAnimator *)v1->GetAnimator(a1), a2);
}
