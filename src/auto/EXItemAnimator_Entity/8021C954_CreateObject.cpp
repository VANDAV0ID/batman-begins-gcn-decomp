// @match CreateObject__21EXItemAnimator_Entity
// 0x8021C954, 44 bytes: EXItemAnimator_Entity::CreateObject(void)
struct EXItemAnimator_Entity;
struct EXItemAnimator_Entity {
    static EXItemAnimator_Entity *CreateObject(void);
    EXItemAnimator_Entity(void);
    long m_0[80];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Entity *EXItemAnimator_Entity::CreateObject(void) {
    return new EXItemAnimator_Entity;
}
