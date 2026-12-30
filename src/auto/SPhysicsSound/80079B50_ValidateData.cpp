// @match ValidateData__13SPhysicsSound
// 0x80079B50, 72 bytes: SPhysicsSound::ValidateData(void)
struct SPhysicsSound;
struct S_i0;
struct S_i1;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct SPhysicsSound {
    void ValidateData(void);
    unsigned long m_0;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct S_i1 {
    unsigned long m_0;
    char pad_4[0xC];
};
void SPhysicsSound::ValidateData(void) {
    long v3;
    if (m_0 == -1) {
        m_0 = 0;
    }
    v3 = 0;
    while (v3 < 3) {
        if (At((S_i0 *)((char *)this + 28), v3).m_0 == -1) {
            At((S_i1 *)((char *)this + 28), v3).m_0 = 0;
        }
        v3 = v3 + 1;
    }
}
