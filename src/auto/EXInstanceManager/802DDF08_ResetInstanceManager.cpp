// @match ResetInstanceManager__17EXInstanceManager
// 0x802DDF08, 132 bytes: EXInstanceManager::ResetInstanceManager(void)
struct EXInstanceManager;
struct S_i0;
struct S_o0_10;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXInstanceManager {
    void ResetInstanceManager(void);
    char pad_0[0xC];
    S_i0 *m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned long m_24;
    char pad_28[0x8];
    unsigned long m_30;
};
struct S_i0 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x54];
};
struct S_o0_10 {
    char pad_0[0xC];
    unsigned long *m_C;
};
void EXInstanceManager::ResetInstanceManager(void) {
    long v1;
    long v3;
    v1 = 0;
    while ((unsigned long)v1 < m_20) {
        At(m_C, v1).m_8 = 0;
        v1 = v1 + 1;
    }
    v3 = 0;
    while ((unsigned long)v3 < m_24) {
        At(Obj((S_o0_10 *)((char *)this + 16))->m_C, v3) = 0;
        v3 = v3 + 1;
    }
    m_20 = 0;
    m_24 = 0;
    m_30 = 0;
}
