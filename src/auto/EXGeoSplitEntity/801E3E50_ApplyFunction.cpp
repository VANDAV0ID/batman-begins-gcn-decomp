// @match ApplyFunction__16EXGeoSplitEntityPFP15EXGeoBaseEntityP9EXGDiData_UlP9EXGDiData
// 0x801E3E50, 196 bytes: EXGeoSplitEntity::ApplyFunction(unsigned long (*)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoSplitEntity;
struct S_v3;
struct S_v5;
struct EXGeoSplitEntity {
    long ApplyFunction(unsigned long (*)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0x4];
    unsigned long m_5C[1];
};
struct S_v3 {
    unsigned long m_0;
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
    virtual long vf_028(long, long);
};
struct S_v5 : S_v5_base {
    char pad_4[0x4E];
    unsigned short m_52;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
long EXGeoSplitEntity::ApplyFunction(unsigned long (*a1)(EXGeoBaseEntity *, EXGDiData *), EXGDiData *a2) {
    long v1;
    long v2;
    S_v5 *v5;
    long v6;
    long (*fn_a1)(char *, long) = (long (*)(char *, long))a1;
    v1 = 0;
    v2 = fn_a1((char *)this, 0);
    while ((unsigned long)v1 < m_54) {
        v5 = (S_v5 *)RelGet((char *)(S_v3 *)&m_5C[v1]);
        if (a2) {
            v6 = (long)((char *)a2 + v5->m_52 * 28);
        } else {
            v6 = 0;
        }
        v2 = v2 | v5->vf_028((long)a1, v6);
        v1 = v1 + 1;
    }
    return v2;
}
