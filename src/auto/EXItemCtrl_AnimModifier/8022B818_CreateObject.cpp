// @match CreateObject__23EXItemCtrl_AnimModifier
// 0x8022B818, 44 bytes: EXItemCtrl_AnimModifier::CreateObject(void)
struct EXItemCtrl_AnimModifier;
struct EXItemCtrl_AnimModifier {
    static EXItemCtrl_AnimModifier *CreateObject(void);
    EXItemCtrl_AnimModifier(void);
    long m_0[23];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemCtrl_AnimModifier *EXItemCtrl_AnimModifier::CreateObject(void) {
    return new EXItemCtrl_AnimModifier;
}
