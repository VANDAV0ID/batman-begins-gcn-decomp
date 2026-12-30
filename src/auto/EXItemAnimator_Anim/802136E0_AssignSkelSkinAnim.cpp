// @match AssignSkelSkinAnim__19EXItemAnimator_Animllllll
// 0x802136E0, 196 bytes: EXItemAnimator_Anim::AssignSkelSkinAnim(long, long, long, long, long, long)
struct EXGeoFile;
struct EXGeoRefObject;
struct EXItemAnimator_Anim;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXGeoRefObject {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXItemAnimator_Anim {
    long AssignSkelSkinAnim(long, long, long, long, long, long);
    long AssignSkelSkinAnim(EXGeoRefObject &, EXGeoRefObject &, EXGeoRefObject &);
};
long EXItemAnimator_Anim::AssignSkelSkinAnim(long a1, long a2, long a3, long a4, long a5, long a6) {
    EXGeoRefObject l8;
    EXGeoRefObject l16;
    EXGeoRefObject l24;
    long v1;
    long v2;
    long v3;
    v1 = EXGeoFile::LoadGeoFile(a1, 1, 0);
    v2 = EXGeoFile::LoadGeoFile(a3, 1, 0);
    v3 = EXGeoFile::LoadGeoFile(a5, 1, 0);
    if ((v2 == 0 || v1 == 0) || v3 == 0) {
        return 0;
    }
    l8.m_0 = v2;
    l8.m_4 = a4;
    l16.m_0 = v1;
    l16.m_4 = a2;
    l24.m_0 = v3;
    l24.m_4 = a6;
    return AssignSkelSkinAnim(l8, l16, l24);
}
