// @match SetReflectionRefObject__19EXItemAnimator_AnimR21EXGeoComplexRefObject
// 0x8021332C, 36 bytes: EXItemAnimator_Anim::SetReflectionRefObject(EXGeoComplexRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void SetReflectionRefObject(EXGeoComplexRefObject &);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    static void SetReflectionRefObject(EXGeoBaseRefObject &);
};
void EXItemAnimator_Anim::SetReflectionRefObject(EXGeoComplexRefObject &a1) {
    EXItemRender_SkinAnim::SetReflectionRefObject(*(EXGeoBaseRefObject *)m_110);
}
