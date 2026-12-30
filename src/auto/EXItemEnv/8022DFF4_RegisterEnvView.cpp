// @match RegisterEnvView__9EXItemEnvSc
// 0x8022DFF4, 116 bytes: EXItemEnv::RegisterEnvView(signed char)
struct EXItemEnv;
struct EXItemEnvView;
template <class T0, class T1> struct EXDataArray;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
template <> struct EXDataArray<void *, void *> {
    long Add(void *, int);
};
struct EXItemEnv {
    EXItemEnvView *RegisterEnvView(signed char);
};
struct EXItemEnvView {
    EXItemEnvView(signed char);
    long m_0[28];
};
EXItemEnvView *EXItemEnv::RegisterEnvView(signed char a1) {
    EXItemEnvView *v1;
    v1 = new EXItemEnvView(a1);
    if (v1 == 0) {
        return 0;
    }
    ((EXDataArray<void *, void *> *)((char *)this + 32))->Add((void *)v1, 1);
    ((EXDataArray<void *, void *> *)((char *)this + 48))->Add((void *)v1, 1);
    return v1;
    return 0;
}
