// @match RemoveItem__9EXItemEnvP6EXItem
// 0x8022DEC8, 72 bytes: EXItemEnv::RemoveItem(EXItem *)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemEnv;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItem {
    void UpdateGroups(EXItemEnv *, unsigned long);
};
struct EXItemEnv {
    void RemoveItem(EXItem *);
    char pad_0[0x90];
    EXDList *m_90;
};
void EXItemEnv::RemoveItem(EXItem *a1) {
    a1->UpdateGroups(this, 0);
    m_90->Remove((EXDListItem *)a1);
}
