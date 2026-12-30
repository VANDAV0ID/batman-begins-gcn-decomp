// @match FindActorFromItem__22XItemAnimator_CutSceneP5XItemPP22XItemAnimator_CutScene
// 0x801677DC, 200 bytes: XItemAnimator_CutScene::FindActorFromItem(XItem *, XItemAnimator_CutScene **)
struct EXItem;
struct EXRuntimeClass;
struct S_at1;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemAnimator_CutScene;
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct S_at1 {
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
    static long FindActorFromItem(XItem *, XItemAnimator_CutScene **);
    static char classXItemAnimator_CutScene[];
    long FindActor(XItem *, unsigned long &);
};
extern "C" char gTheItemEnv[];
long XItemAnimator_CutScene::FindActorFromItem(XItem *a1, XItemAnimator_CutScene **a2) {
    unsigned long l8;
    S_v1 *v1;
    S_v2 *v2;
    XItemAnimator_CutScene *v3;
    long v4;
    if (a1 == 0) {
        return 0;
    }
    v1 = (S_v1 *)(*(S_at1 * *)(gTheItemEnv + 144))->m_0;
    while (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2 != 0 && v2->m_5C == 0x1F000003) {
            v3 = (XItemAnimator_CutScene *)((EXItem *)v1)->GetAnimator((EXRuntimeClass *)XItemAnimator_CutScene::classXItemAnimator_CutScene);
            if (v3) {
                v4 = v3->FindActor(a1, l8);
                if (a2) {
                    *(unsigned long *)(char *)a2 = (long)v3;
                }
                if (v4) {
                    return v4;
                }
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}
