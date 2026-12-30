// @match RemoveContactGroup__11EX6DManagerP16EX6DContactGroup
// 0x8026921C, 96 bytes: EX6DManager::RemoveContactGroup(EX6DContactGroup *)
struct EX6DContactGroup;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    void RemoveContactGroup(EX6DContactGroup *);
    char pad_0[0x18];
    unsigned long m_18;
};
template <> struct EXDataArray<void *, void *> {
    void RemoveAt(int, int);
    char pad_0[0xC];
    unsigned long m_C;
};
void EX6DManager::RemoveContactGroup(EX6DContactGroup *a1) {
    unsigned long v1;
    long v2;
    long v3;
    EXDataArray<void *, void *> *v4;
    v1 = m_18;
    v2 = 0;
    v3 = 0;
    goto L2;
    do {
        v3 = v3 + 4;
        v2 = v2 + 1;
L2:;
        if (v2 >= (long)v1) {
            return;
        }
        v4 = (EXDataArray<void *, void *> *)((char *)this + 16);
    } while ((long)*(unsigned long *)(v4->m_C + v3) != (long)a1);
    v4->RemoveAt(v2, 1);
}
