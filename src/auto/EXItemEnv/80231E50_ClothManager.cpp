// @match ClothManager__9EXItemEnv
// 0x80231E50, 88 bytes: EXItemEnv::ClothManager(void)
struct EXItemEnv;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void Init(int, int);
};
struct EXItemEnv {
    EXDataArray<void *, void *> *ClothManager(void);
    char pad_0[0x80];
    EXDataArray<void *, void *> *m_80;
};
long _EXAlloc(unsigned int, unsigned long);
EXDataArray<void *, void *> *EXItemEnv::ClothManager(void) {
    EXDataArray<void *, void *> *v1;
    if (m_80 == 0) {
        v1 = (EXDataArray<void *, void *> *)_EXAlloc(16, 0);
        v1->Init(0, -1);
        m_80 = v1;
    }
    return m_80;
}
