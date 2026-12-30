// @match DecodeActiveList__9EXItemEnvP13EXItemEnvViewP13EXMapZoneInfoi
// 0x8023303C, 116 bytes: EXItemEnv::DecodeActiveList(EXItemEnvView *, EXMapZoneInfo *, int)
struct EXItemEnv;
struct EXItemEnvView;
struct EXMapZoneInfo;
struct EXODList;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct EXItemEnv {
    void DecodeActiveList(EXItemEnvView *, EXMapZoneInfo *, int);
};
struct EXODList {
    long RemoveHead(void);
};
struct S_v1 {
    char pad_0[0x8];
    EXMapZoneInfo *m_8;
};
void EXItemEnv::DecodeActiveList(EXItemEnvView *a1, EXMapZoneInfo *a2, int a3) {
    S_v1 *v1;
    ((EXDataArray<void *, void *> *)((char *)a1 + ((a3 << 4) + 32)))->Add((void *)a2, 1);
    for (;;) {
        v1 = (S_v1 *)((EXODList *)((char *)a2 + 12))->RemoveHead();
        if (v1 == 0) {
            return;
        }
        DecodeActiveList(a1, v1->m_8, a3);
    }
}
