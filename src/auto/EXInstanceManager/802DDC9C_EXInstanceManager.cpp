// @match __17EXInstanceManager
// 0x802DDC9C, 80 bytes: EXInstanceManager::EXInstanceManager(void)
struct EXInstanceEnv;
struct EXInstanceManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXInstanceEnv, EXInstanceEnv &> {
    void Init(int, int);
};
template <> struct EXDataArray<void *, void *> {
    void Init(int, int);
};
struct EXInstanceManager {
    EXInstanceManager(void);
    void AllocateManager(void);
};
EXInstanceManager::EXInstanceManager(void) {
    ((EXDataArray<EXInstanceEnv, EXInstanceEnv &> *)this)->Init(0, -1);
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Init(0, -1);
    AllocateManager();
}
