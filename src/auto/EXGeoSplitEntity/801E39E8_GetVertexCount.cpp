// @match GetVertexCount__C16EXGeoSplitEntity
// 0x801E39E8, 128 bytes: EXGeoSplitEntity::GetVertexCount(void) const
struct EXGeoSplitEntity;
struct S_v3;
struct S_v5;
struct EXGeoSplitEntity {
    long GetVertexCount(void) const;
    char pad_0[0x54];
    unsigned long m_54;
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
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual long vf_03C(void);
};
struct S_v5 : S_v5_base {
};
long EXGeoSplitEntity::GetVertexCount(void) const {
    long v1;
    long v2;
    S_v3 *v3;
    unsigned long v4;
    S_v5 *v5;
    v1 = 0;
    v2 = 0;
    if ((unsigned long)v1 < m_54) {
        v3 = (S_v3 *)((char *)this + 92);
        do {
            v4 = v3->m_0;
            v5 = 0;
            if (v4) {
                v5 = (S_v5 *)((char *)v3 + v4);
            }
            v2 = v2 + 1;
            v3 = (S_v3 *)((char *)v3 + 4);
            v1 = v1 + v5->vf_03C();
        } while ((unsigned long)v2 < m_54);
    }
    return v1;
}
