// @match RemoveCloth__15EXCloth2ManagerP8EXCloth2
// 0x80270400, 116 bytes: EXCloth2Manager::RemoveCloth(EXCloth2 *)
struct EXCloth2;
struct EXCloth2Manager;
template <class T0, class T1> struct EXDataArray;
struct EXCloth2Manager {
    void RemoveCloth(EXCloth2 *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
template <> struct EXDataArray<void *, void *> {
    void RemoveAt(int, int);
};
void EXCloth2Manager::RemoveCloth(EXCloth2 *a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        if ((long)*(unsigned long *)(m_C + v2) == (long)a1) {
            ((EXDataArray<void *, void *> *)this)->RemoveAt(v1, 1);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)m_8);
}
