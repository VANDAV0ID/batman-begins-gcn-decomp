// @match ChangeTo__19EXItemAnimator_AnimUlUlUl
// 0x802104FC, 140 bytes: EXItemAnimator_Anim::ChangeTo(unsigned long, unsigned long, unsigned long)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct EXItemCtrlStack;
struct S_l12;
struct S_l8;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXDList {
    void AddHead(EXDListItem *);
};
struct EXItemAnimator_Anim {
    EXDListItem *ChangeTo(unsigned long, unsigned long, unsigned long);
    long NewController(unsigned long, unsigned long, unsigned long);
    char pad_0[0x128];
    unsigned char m_128;
};
struct EXItemCtrlStack {
    void KillStack(EXItemCtrl *);
};
struct S_l12 {
    unsigned long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
EXDListItem *EXItemAnimator_Anim::ChangeTo(unsigned long a1, unsigned long a2, unsigned long a3) {
    S_l8 l8;
    S_l12 l12;
    EXDListItem *v1;
    EXItemCtrlStack *v2;
    v1 = (EXDListItem *)NewController(a1, a2, a3);
    if (v1) {
        v2 = (EXItemCtrlStack *)((char *)this + ((a1 << 5) + 304));
        v2->KillStack(0);
        ((EXDList *)v2)->AddHead(v1);
        m_128 = (unsigned char)Max<unsigned long>(m_128, a1 + 1);
    }
    return v1;
}
