// @match CreateObject__27EXItemAnimator_AnimModifier
// 0x802139D8, 44 bytes: EXItemAnimator_AnimModifier::CreateObject(void)
struct EXItemAnimator_AnimModifier;
struct EXItemAnimator_AnimModifier {
    static EXItemAnimator_AnimModifier *CreateObject(void);
    EXItemAnimator_AnimModifier(void);
    long m_0[116];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_AnimModifier *EXItemAnimator_AnimModifier::CreateObject(void) {
    return new EXItemAnimator_AnimModifier;
}
