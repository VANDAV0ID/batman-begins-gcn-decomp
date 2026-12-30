// @match AddItem__9EXItemEnvP6EXItemUl
// 0x8022DDD4, 92 bytes: EXItemEnv::AddItem(EXItem *, unsigned long)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemEnv;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct EXItem {
    void EnableParticleSystems(signed char) const;
    void UpdateGroups(EXItemEnv *, unsigned long);
    char pad_0[0x162];
    signed char m_162;
};
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
    char pad_0[0x90];
    EXDList *m_90;
};
void EXItemEnv::AddItem(EXItem *a1, unsigned long a2) {
    m_90->AddTail((EXDListItem *)a1);
    a1->EnableParticleSystems(1);
    a1->UpdateGroups(this, a2);
    a1->m_162 = -1;
}
