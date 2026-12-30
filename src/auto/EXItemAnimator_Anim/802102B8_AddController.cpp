// @match AddController__19EXItemAnimator_AnimUlP10EXItemCtrl
// 0x802102B8, 112 bytes: EXItemAnimator_Anim::AddController(unsigned long, EXItemCtrl *)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct S_l12;
struct S_l8;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXDList {
    void AddHead(EXDListItem *);
};
struct EXItemAnimator_Anim {
    EXItemCtrl *AddController(unsigned long, EXItemCtrl *);
    char pad_0[0x128];
    unsigned char m_128;
};
struct S_l12 {
    unsigned long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
EXItemCtrl *EXItemAnimator_Anim::AddController(unsigned long a1, EXItemCtrl *a2) {
    S_l8 l8;
    S_l12 l12;
    m_128 = (unsigned char)Max<unsigned long>(m_128, a1 + 1);
    ((EXDList *)((char *)this + ((a1 << 5) + 304)))->AddHead((EXDListItem *)a2);
    return a2;
}
