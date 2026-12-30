// @match Empty__t11EXDataArray2Z13EXInstanceEnvZR13EXInstanceEnvSc
// 0x8031A7CC, 84 bytes: EXDataArray<EXInstanceEnv, EXInstanceEnv &>::Empty(signed char)
struct EXInstanceEnv;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXInstanceEnv, EXInstanceEnv &> {
    void Empty(signed char);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
void EXDataArray<EXInstanceEnv, EXInstanceEnv &>::Empty(signed char a1) {
    unsigned long v1;
    if (a1) {
        v1 = m_C;
        if (v1) {
            EXFree((void *)v1);
        }
        m_C = 0;
        m_0 = 0;
    }
    m_8 = 0;
}
