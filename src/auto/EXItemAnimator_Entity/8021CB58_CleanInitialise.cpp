// @match CleanInitialise__21EXItemAnimator_Entity
// 0x8021CB58, 72 bytes: EXItemAnimator_Entity::CleanInitialise(void)
struct EXItemAnimator_Entity;
struct EXItemRender_Entity;
struct S_v1;
struct EXItemAnimator_Entity {
    void CleanInitialise(void);
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct EXItemRender_Entity {
    void RemoveGDiMemory(void);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXItemAnimator_Entity::CleanInitialise(void) {
    S_v1 *v1;
    ((EXItemRender_Entity *)((char *)this + 272))->RemoveGDiMemory();
    v1 = (S_v1 *)((char *)this + 28);
    m_1C = 0;
    v1->m_4 = 0;
    v1->m_8 = -1;
}
