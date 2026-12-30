// @match CreateObject__23EXItemAnimator_DynLight
// 0x8021C384, 44 bytes: EXItemAnimator_DynLight::CreateObject(void)
struct EXItemAnimator_DynLight;
struct EXItemAnimator_DynLight {
    static EXItemAnimator_DynLight *CreateObject(void);
    EXItemAnimator_DynLight(void);
    long m_0[74];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_DynLight *EXItemAnimator_DynLight::CreateObject(void) {
    return new EXItemAnimator_DynLight;
}
