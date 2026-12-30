// @match TypeName__C14EXItemAnimator
// 0x8020FC08, 12 bytes: EXItemAnimator::TypeName(void) const
struct EXItemAnimator;
struct EXItemAnimator {
    char *TypeName(void) const;
};
char *EXItemAnimator::TypeName(void) const {
    return "EXItemAnimator";
}
