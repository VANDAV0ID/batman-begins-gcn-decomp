// @match ConvertToAnimModifierMulti__27EXItemAnimator_AnimModifierUl
// 0x8021BECC, 164 bytes: EXItemAnimator_AnimModifier::ConvertToAnimModifierMulti(unsigned long)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator_AnimModifier;
struct EXItemCtrl;
struct EXItemCtrlStack;
struct EXItemCtrl_AnimModifier;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXDList {
    void AddHead(EXDListItem *);
};
struct EXItemAnimator_AnimModifier {
    EXDListItem *ConvertToAnimModifierMulti(unsigned long);
    char pad_0[0x128];
    unsigned char m_128;
};
struct EXItemCtrlStack {
    void KillStack(EXItemCtrl *);
};
struct EXItemCtrl_AnimModifier {
    EXItemCtrl_AnimModifier(void);
    long m_0[23];
};
EXDListItem *EXItemAnimator_AnimModifier::ConvertToAnimModifierMulti(unsigned long a1) {
    long v1;
    long v2;
    EXDListItem *v3;
    v1 = 0;
    v2 = 1;
    v3 = (EXDListItem *)new EXItemCtrl_AnimModifier;
    while (v1 < m_128) {
        ((EXItemCtrlStack *)((char *)((char *)this + 304) + v1 * 32))->KillStack(0);
        if ((a1 & (1 << v1)) != 0 && v2 != 0) {
            v2 = 0;
            ((EXDList *)(EXItemCtrlStack *)((char *)((char *)this + 304) + v1 * 32))->AddHead(v3);
        }
        v1 = v1 + 1;
    }
    return v3;
}
