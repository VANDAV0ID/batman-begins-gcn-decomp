// @match NewItem__21EXItemAnimator_Entity
// 0x8021DE08, 44 bytes: EXItemAnimator_Entity::NewItem(void)
struct EXItemAnimator_Entity;
struct EXItemAnimator_Entity {
    static EXItemAnimator_Entity *NewItem(void);
    EXItemAnimator_Entity(void);
    long m_0[80];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Entity *EXItemAnimator_Entity::NewItem(void) {
    return new EXItemAnimator_Entity;
}
