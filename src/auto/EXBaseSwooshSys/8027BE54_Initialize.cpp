// @match Initialize__15EXBaseSwooshSysP9EXGeoFileUlP6EXItemP21EXItemAnimator_EntitylScl
// 0x8027BE54, 56 bytes: EXBaseSwooshSys::Initialize(EXGeoFile *, unsigned long, EXItem *, EXItemAnimator_Entity *, long, signed char, long)
struct EXBaseSwooshSys;
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator_Entity;
struct EXBaseSwooshSys {
    void Initialize(EXGeoFile *, unsigned long, EXItem *, EXItemAnimator_Entity *, long, signed char, long);
    void Create(EXGeoFile *, unsigned long, long, signed char, long);
    char pad_0[0x5C];
    EXItem *m_5C;
    EXItemAnimator_Entity *m_60;
};
void EXBaseSwooshSys::Initialize(EXGeoFile *a1, unsigned long a2, EXItem *a3, EXItemAnimator_Entity *a4, long a5, signed char a6, long a7) {
    m_5C = a3;
    m_60 = a4;
    Create(a1, a2, a5, a6, a7);
}
