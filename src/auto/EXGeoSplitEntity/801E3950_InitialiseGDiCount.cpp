// @match InitialiseGDiCount__16EXGeoSplitEntityRUs
// 0x801E3950, 152 bytes: EXGeoSplitEntity::InitialiseGDiCount(unsigned short &)
struct EXGeoSplitEntity;
struct S_v2;
struct S_v4;
struct EXGeoSplitEntity {
    unsigned short InitialiseGDiCount(unsigned short &);
    char pad_0[0x50];
    unsigned short m_50;
    char pad_52[0x2];
    unsigned long m_54;
    char pad_58[0x4];
    unsigned long m_5C[1];
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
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
    virtual long vf_044(char *);
};
struct S_v4 : S_v4_base {
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
unsigned short EXGeoSplitEntity::InitialiseGDiCount(unsigned short &a1) {
    long v1;
    S_v4 *v4;
    if (m_50 == 0) {
        v1 = 0;
        while ((unsigned long)v1 < m_54) {
            v4 = (S_v4 *)RelGet((char *)(S_v2 *)&m_5C[v1]);
            m_50 += v4->vf_044((char *)&a1);
            v1 = v1 + 1;
        }
    }
    return m_50;
}
