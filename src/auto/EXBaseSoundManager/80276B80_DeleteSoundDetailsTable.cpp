// @match DeleteSoundDetailsTable__18EXBaseSoundManagerUl
// 0x80276B80, 168 bytes: EXBaseSoundManager::DeleteSoundDetailsTable(unsigned long)
struct EXBaseSoundManager;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseSoundManager {
    static long DeleteSoundDetailsTable(unsigned long);
    static EXDataArray<void *, void *> m_SoundDetailsFileArray;
};
template <> struct EXDataArray<void *, void *> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v3_base {
    char pad_0[0x1C];
    virtual void vf_008(void);
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
    unsigned long m_20;
};
long EXBaseSoundManager::DeleteSoundDetailsTable(unsigned long a1) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while (v1 < (long)EXBaseSoundManager::m_SoundDetailsFileArray.m_8) {
        v3 = (S_v3 *)At(EXBaseSoundManager::m_SoundDetailsFileArray.m_C, v1);
        if (v3->m_20 == a1) {
            delete v3;
            EXBaseSoundManager::m_SoundDetailsFileArray.RemoveAt(v1, 1);
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
