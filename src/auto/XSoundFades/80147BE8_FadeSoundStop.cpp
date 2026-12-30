// @match FadeSoundStop__11XSoundFadesUl
// 0x80147BE8, 168 bytes: XSoundFades::FadeSoundStop(unsigned long)
struct EXBaseSoundManager;
struct EXSoundTag;
struct S_at1;
struct S_i0;
struct S_i1;
struct S_v4;
struct XSoundFades;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
};
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
    long IsPlaying(unsigned long) const;
};
struct S_at1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x20];
};
struct S_i1 {
    unsigned long m_0;
    char pad_4[0x20];
};
struct S_v4 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XSoundFades {
    void FadeSoundStop(unsigned long);
};
void XSoundFades::FadeSoundStop(unsigned long a1) {
    long v1;
    char *v3;
    S_v4 *v4;
    if (EXBaseSoundManager::m_pSoundManager == 0) {
        return;
    }
    v1 = 0;
    while ((unsigned long)v1 <= 15) {
        if (a1 == At((S_i0 *)this, v1).m_0) {
            v3 = (char *)this + 28;
            v4 = (S_v4 *)At((S_i1 *)v3, v1).m_0;
            if (v4) {
                if (((EXSoundTag *)(v4->m_14C + 984))->IsPlaying(a1)) {
                    ((EXSoundTag *)((*(S_at1 * *)(v3 + v1 * 36))->m_14C + 984))->Remove(At((S_i0 *)this, v1).m_0, 1);
                }
                At((S_i0 *)this, v1).m_0 = 0;
                At((S_i1 *)v3, v1).m_0 = 0;
            }
        }
        v1 = v1 + 1;
    }
}
