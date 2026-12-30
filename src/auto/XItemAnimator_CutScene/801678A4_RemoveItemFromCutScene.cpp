// @match RemoveItemFromCutScene__22XItemAnimator_CutSceneP5XItem
// 0x801678A4, 204 bytes: XItemAnimator_CutScene::RemoveItemFromCutScene(XItem *)
struct CutScene_ActorInfo;
struct EXItem;
struct EXRuntimeClass;
struct S_lbl_80391A50;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemAnimator_CutScene;
struct CutScene_ActorInfo {
    void DestroyActorInfo(void);
};
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct S_lbl_80391A50 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14C];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct XItemAnimator_CutScene {
    static void RemoveItemFromCutScene(XItem *);
    static char classXItemAnimator_CutScene[];
    void DelinkActorFromAnimator(CutScene_ActorInfo &);
    long FindActor(XItem *, unsigned long &);
};
extern "C" S_lbl_80391A50 *lbl_80391A50[];
void XItemAnimator_CutScene::RemoveItemFromCutScene(XItem *a1) {
    unsigned long l8;
    S_v1 *v1;
    S_v2 *v2;
    XItemAnimator_CutScene *v3;
    CutScene_ActorInfo *v4;
    v1 = (S_v1 *)lbl_80391A50[0]->m_0;
    while (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2 != 0 && v2->m_5C == 0x1F000003) {
            v3 = (XItemAnimator_CutScene *)((EXItem *)v1)->GetAnimator((EXRuntimeClass *)XItemAnimator_CutScene::classXItemAnimator_CutScene);
            if (v3 != 0 && v3->FindActor(a1, l8) != 0) {
                v4 = (CutScene_ActorInfo *)(v3 + ((signed char)*(unsigned char *)((char *)&l8 + 3) + 1) * 1312 + 632);
                v3->DelinkActorFromAnimator(*(CutScene_ActorInfo *)v4);
                v4->DestroyActorInfo();
                return;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
}
