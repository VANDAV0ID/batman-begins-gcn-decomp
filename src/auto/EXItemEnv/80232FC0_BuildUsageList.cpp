// @match BuildUsageList__9EXItemEnvP13EXItemEnvViewi
// 0x80232FC0, 124 bytes: EXItemEnv::BuildUsageList(EXItemEnvView *, int)
struct EXItemEnv;
struct EXItemEnvView;
struct EXMapZoneInfo;
struct EXODList;
struct S_v2;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void SetGrowBy(int);
    void Empty(signed char);
};
struct EXItemEnv {
    void BuildUsageList(EXItemEnvView *, int);
    void DecodeActiveList(EXItemEnvView *, EXMapZoneInfo *, int);
};
struct EXODList {
    long RemoveHead(void);
};
struct S_v2 {
    char pad_0[0x8];
    EXMapZoneInfo *m_8;
};
void EXItemEnv::BuildUsageList(EXItemEnvView *a1, int a2) {
    EXDataArray<void *, void *> *v1;
    S_v2 *v2;
    v1 = (EXDataArray<void *, void *> *)((char *)a1 + ((a2 << 4) + 32));
    v1->SetGrowBy(16);
    v1->Empty(0);
    for (;;) {
        v2 = (S_v2 *)((EXODList *)((char *)this + 64))->RemoveHead();
        if (v2 == 0) {
            return;
        }
        DecodeActiveList(a1, v2->m_8, a2);
    }
}
