// @match AddSnapShotDatumReference__19EXItemAnimator_AnimUl
// 0x802138A4, 104 bytes: EXItemAnimator_Anim::AddSnapShotDatumReference(unsigned long)
struct EXItemAnimator_Anim;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long> {
    void Init(int, int);
    void Add(unsigned long, int);
};
struct EXItemAnimator_Anim {
    void AddSnapShotDatumReference(unsigned long);
    char pad_0[0x11C];
    EXDataArray<unsigned long, unsigned long> *m_11C;
};
long _EXAlloc(unsigned int, unsigned long);
void EXItemAnimator_Anim::AddSnapShotDatumReference(unsigned long a1) {
    EXDataArray<unsigned long, unsigned long> *v1;
    if (m_11C == 0) {
        v1 = (EXDataArray<unsigned long, unsigned long> *)_EXAlloc(16, 0);
        v1->Init(0, -1);
        m_11C = v1;
    }
    m_11C->Add(a1, 1);
}
