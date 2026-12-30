// @match AssignSkelSkinAnim__19EXItemAnimator_AnimR14EXGeoRefObjectN21
// 0x802137A4, 68 bytes: EXItemAnimator_Anim::AssignSkelSkinAnim(EXGeoRefObject &, EXGeoRefObject &, EXGeoRefObject &)
struct EXGeoRefObject;
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    long AssignSkelSkinAnim(EXGeoRefObject &, EXGeoRefObject &, EXGeoRefObject &);
    void Initialise(EXGeoRefObject &, EXGeoRefObject &);
    void SetSkinRefObject(EXGeoRefObject &);
};
long EXItemAnimator_Anim::AssignSkelSkinAnim(EXGeoRefObject &a1, EXGeoRefObject &a2, EXGeoRefObject &a3) {
    Initialise(a3, a2);
    SetSkinRefObject(a1);
    return 1;
}
