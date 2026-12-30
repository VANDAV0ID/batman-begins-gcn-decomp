// @match DeleteManager__17EXInstanceManager
// 0x802DDE38, 208 bytes: EXInstanceManager::DeleteManager(void)
struct EXGDiInstanceData;
struct EXInstanceEnv;
struct EXInstanceManager;
struct S_i0;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXInstanceEnv, EXInstanceEnv &> {
    void Empty(signed char);
};
template <> struct EXDataArray<void *, void *> {
    void Empty(signed char);
};
struct EXGDiInstanceData {
    ~EXGDiInstanceData(void);
};
struct EXInstanceManager {
    void DeleteManager(void);
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
};
struct S_i0 {
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
};
void EXFree(void *);
void EXInstanceManager::DeleteManager(void) {
    long v1;
    unsigned long v3;
    unsigned long v4;
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = At(m_C, v1).m_58;
        if (v3) {
            EXFree((void *)v3);
            At(m_C, v1).m_58 = 0;
        }
        v4 = At(m_C, v1).m_5C;
        if (v4) {
            delete (EXGDiInstanceData *)v4;
            At(m_C, v1).m_5C = 0;
        }
        v1 = v1 + 1;
    }
    ((EXDataArray<EXInstanceEnv, EXInstanceEnv &> *)this)->Empty(1);
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Empty(1);
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2C = 0;
    m_30 = 0;
}
