// @match FinalHitPlaying__22XItemAnimator_CutSceneScSc
// 0x80167970, 156 bytes: XItemAnimator_CutScene::FinalHitPlaying(signed char, signed char)
struct EXItem;
struct EXRuntimeClass;
struct S_lbl_80391A50;
struct S_v1;
struct S_v2;
struct XItemAnimator_CutScene;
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
    static long FinalHitPlaying(signed char, signed char);
    static char classXItemAnimator_CutScene[];
    long _FinalHitPlaying(signed char, signed char);
};
extern "C" S_lbl_80391A50 *lbl_80391A50[];
long XItemAnimator_CutScene::FinalHitPlaying(signed char a1, signed char a2) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)lbl_80391A50[0]->m_0;
    if (v1) {
        do {
            v2 = (S_v2 *)v1->m_154;
            if ((v2 != 0 && v2->m_5C == 0x1F000003) && ((XItemAnimator_CutScene *)((EXItem *)v1)->GetAnimator((EXRuntimeClass *)XItemAnimator_CutScene::classXItemAnimator_CutScene))->_FinalHitPlaying(a1, a2) != 0) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
