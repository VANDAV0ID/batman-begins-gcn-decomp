// @match __9EXWatcher
// 0x8027E4A8, 112 bytes: EXWatcher::EXWatcher(void)
struct EXDebugTree;
struct EXWatchItem;
struct EXWatcher;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXWatchItem, EXWatchItem &> {
    void Init(int, int);
    void AllocMem(int);
    void SetGrowBy(int);
};
struct EXDebugTree {
    EXDebugTree(unsigned long, unsigned long);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct EXWatcher : EXDebugTree {
    EXWatcher(void);
    virtual void vf_00C(void);
};
EXWatcher::EXWatcher(void) : EXDebugTree(240, 240) {
    ((EXDataArray<EXWatchItem, EXWatchItem &> *)((char *)this + 44))->Init(0, -1);
    ((EXDataArray<EXWatchItem, EXWatchItem &> *)((char *)this + 44))->AllocMem(240);
    ((EXDataArray<EXWatchItem, EXWatchItem &> *)((char *)this + 44))->SetGrowBy(240);
}
