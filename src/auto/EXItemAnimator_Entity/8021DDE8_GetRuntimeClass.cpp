// @match GetRuntimeClass__C21EXItemAnimator_Entity
// 0x8021DDE8, 12 bytes: EXItemAnimator_Entity::GetRuntimeClass(void) const
struct EXItemAnimator_Entity;
struct EXItemAnimator_Entity {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_Entity[];
};
char *EXItemAnimator_Entity::GetRuntimeClass(void) const {
    return EXItemAnimator_Entity::classEXItemAnimator_Entity;
}
