// @match _GetBoundsBox__27EXItemAnimator_AnimModifierR11EXBoundsBoxUl
// 0x8021BEAC, 32 bytes: EXItemAnimator_AnimModifier::_GetBoundsBox(EXBoundsBox &, unsigned long)
struct EXBoundsBox;
struct EXItemAnimator_Anim;
struct EXItemAnimator_AnimModifier;
struct EXItemAnimator_Anim {
    void _GetBoundsBox(EXBoundsBox &, unsigned long);
};
struct EXItemAnimator_AnimModifier {
    void _GetBoundsBox(EXBoundsBox &, unsigned long);
};
void EXItemAnimator_AnimModifier::_GetBoundsBox(EXBoundsBox &a1, unsigned long a2) {
    ((EXItemAnimator_Anim *)this)->_GetBoundsBox(a1, a2);
}
