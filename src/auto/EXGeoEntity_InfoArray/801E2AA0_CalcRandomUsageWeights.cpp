// @match CalcRandomUsageWeights__21EXGeoEntity_InfoArray
// 0x801E2AA0, 196 bytes: EXGeoEntity_InfoArray::CalcRandomUsageWeights(void)
struct EXGeoEntity_InfoArray;
struct S_v4;
struct S_v5;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXGeoEntity_InfoArray {
    float CalcRandomUsageWeights(void);
    char pad_0[0x8];
    unsigned long m_8;
    S_v4 *m_C;
};
struct S_v4 {
    char pad_0[0x40];
    float m_40;
    short m_44;
    char pad_46[0x2];
    unsigned long m_48;
    char pad_4C[0x4];
};
struct S_v5_base {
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
    virtual long vf_03C(void);
};
struct S_v5 : S_v5_base {
    char pad_4[0x8];
    float m_C;
};
float EXGeoEntity_InfoArray::CalcRandomUsageWeights(void) {
    long v1;
    float v2;
    S_v4 *v4;
    S_v5 *v5;
    long v6;
    v2 = 0.0f;
    v1 = 0;
    while (v1 < (long)m_8) {
        v4 = &At(m_C, v1);
        v5 = (S_v5 *)v4->m_48;
        v6 = v5->vf_03C();
        v2 = v2 + v5->m_C / (float)(double)v6;
        v4->m_44 = v6;
        v1 = v1 + 1;
        v4->m_40 = v2;
    }
    return v2;
}
