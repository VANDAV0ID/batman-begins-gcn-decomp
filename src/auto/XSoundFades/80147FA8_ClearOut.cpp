// @match ClearOut__11XSoundFades
// 0x80147FA8, 164 bytes: XSoundFades::ClearOut(void)
struct EXBaseSoundManager;
struct EXSoundTag;
struct S_at1;
struct S_i0;
struct S_i1;
struct S_v5;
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
struct S_v5 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XSoundFades {
    void ClearOut(void);
    void GlobalFXReset(void);
};
void XSoundFades::ClearOut(void) {
    long v1;
    unsigned long v3;
    char *v4;
    S_v5 *v5;
    if (EXBaseSoundManager::m_pSoundManager == 0) {
        return;
    }
    GlobalFXReset();
    v1 = 0;
    while ((unsigned long)v1 <= 15) {
        v3 = At((S_i0 *)this, v1).m_0;
        if (v3) {
            v4 = (char *)this + 28;
            v5 = (S_v5 *)At((S_i1 *)v4, v1).m_0;
            if (v5) {
                if (((EXSoundTag *)(v5->m_14C + 984))->IsPlaying(v3)) {
                    ((EXSoundTag *)((*(S_at1 * *)(v4 + v1 * 36))->m_14C + 984))->Remove(At((S_i0 *)this, v1).m_0, 1);
                }
                At((S_i0 *)this, v1).m_0 = 0;
                At((S_i1 *)v4, v1).m_0 = 0;
            }
        }
        v1 = v1 + 1;
    }
}
