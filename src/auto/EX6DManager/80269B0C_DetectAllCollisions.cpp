// @match DetectAllCollisions__11EX6DManagerf
// 0x80269B0C, 144 bytes: EX6DManager::DetectAllCollisions(float)
struct EX6DManager;
struct S_v4;
inline unsigned long Bits(unsigned long a, unsigned long b) { return a & b; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EX6DManager {
    void DetectAllCollisions(float);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v4_base {
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0x6];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(float);
};
struct S_v4 : S_v4_base {
    char pad_10[0x49];
    unsigned char m_59;
};
void EX6DManager::DetectAllCollisions(float a1) {
    unsigned long v1;
    S_v4 *v4;
    unsigned short v5;
    long v6;
    v1 = m_8;
    v6 = 0;
    while (v6 < (long)v1) {
        v4 = (S_v4 *)At(m_C, v6);
        if (v4->m_59) {
            v5 = v4->m_4;
            if (Bits(v5, 32) == 0 && Bits(v5, 8) == 0) {
                v4->vf_060(a1);
            }
        }
        v6 = v6 + 1;
    }
}
