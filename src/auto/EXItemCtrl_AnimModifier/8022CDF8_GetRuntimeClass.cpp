// @match GetRuntimeClass__C23EXItemCtrl_AnimModifier
// 0x8022CDF8, 12 bytes: EXItemCtrl_AnimModifier::GetRuntimeClass(void) const
struct EXItemCtrl_AnimModifier;
struct EXItemCtrl_AnimModifier {
    char *GetRuntimeClass(void) const;
    static char classEXItemCtrl_AnimModifier[];
};
char *EXItemCtrl_AnimModifier::GetRuntimeClass(void) const {
    return EXItemCtrl_AnimModifier::classEXItemCtrl_AnimModifier;
}
