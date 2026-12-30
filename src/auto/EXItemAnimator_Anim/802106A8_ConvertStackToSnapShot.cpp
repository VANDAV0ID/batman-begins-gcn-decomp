// @match ConvertStackToSnapShot__19EXItemAnimator_AnimUl
// 0x802106A8, 160 bytes: EXItemAnimator_Anim::ConvertStackToSnapShot(unsigned long)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct EXItemCtrlStack;
struct EXItemCtrl_SnapShot;
struct S_l12;
struct S_l8;
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXDList {
    void AddHead(EXDListItem *);
};
struct EXItemAnimator_Anim {
    EXDListItem *ConvertStackToSnapShot(unsigned long);
    char pad_0[0x128];
    unsigned char m_128;
};
struct EXItemCtrlStack {
    void KillStack(EXItemCtrl *);
};
struct EXItemCtrl_SnapShot {
    EXItemCtrl_SnapShot(EXItemAnimator_Anim *, EXItemCtrlStack *);
    long m_0[21];
};
struct S_l12 {
    unsigned long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
EXDListItem *EXItemAnimator_Anim::ConvertStackToSnapShot(unsigned long a1) {
    S_l8 l8;
    S_l12 l12;
    EXItemCtrlStack *v1;
    EXDListItem *v2;
    v1 = (EXItemCtrlStack *)((char *)this + ((a1 << 5) + 304));
    v2 = (EXDListItem *)new EXItemCtrl_SnapShot(this, v1);
    if (v2) {
        v1->KillStack(0);
        ((EXDList *)v1)->AddHead(v2);
        m_128 = (unsigned char)Max<unsigned long>(m_128, a1 + 1);
    }
    return v2;
}
