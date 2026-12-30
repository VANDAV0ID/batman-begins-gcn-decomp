// @match AddContactGroup__11EX6DManagerP16EX6DContactGroup
// 0x802691E0, 60 bytes: EX6DManager::AddContactGroup(EX6DContactGroup *)
struct EX6DContactGroup;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DContactGroup {
    char pad_0[0x30];
    EX6DManager *m_30;
};
struct EX6DManager {
    void AddContactGroup(EX6DContactGroup *);
};
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
void EX6DManager::AddContactGroup(EX6DContactGroup *a1) {
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Add((void *)a1, 1);
    a1->m_30 = this;
}
