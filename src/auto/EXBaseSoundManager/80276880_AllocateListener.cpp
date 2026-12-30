// @match AllocateListener__18EXBaseSoundManager
// 0x80276880, 92 bytes: EXBaseSoundManager::AllocateListener(void)
struct EXBaseSoundManager;
struct EXSoundListener;
template <class T0, class T1> struct EXDataArray;
struct EXBaseSoundManager {
    EXSoundListener *AllocateListener(void);
};
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct EXSoundListener {
    EXSoundListener(void);
    long m_0[22];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXSoundListener *EXBaseSoundManager::AllocateListener(void) {
    EXSoundListener *v1;
    v1 = new EXSoundListener;
    if (v1 == 0) {
        return 0;
    }
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Add((void *)v1, 1);
    return v1;
}
