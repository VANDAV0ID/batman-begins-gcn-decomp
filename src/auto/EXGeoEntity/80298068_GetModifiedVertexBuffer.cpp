// @match GetModifiedVertexBuffer__11EXGeoEntityP9EXGDiData
// 0x80298068, 100 bytes: EXGeoEntity::GetModifiedVertexBuffer(EXGDiData *)
struct EXGDiData;
struct EXGeoEntity;
struct EXGDiData {
    unsigned long m_0;
};
struct EXGeoEntity_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long GetVertexBuffer(EXGDiData *, signed char);
};
struct EXGeoEntity : EXGeoEntity_base {
    long GetModifiedVertexBuffer(EXGDiData *);
    char pad_4[0x58];
    unsigned long m_5C;
};
long EXGeoEntity::GetModifiedVertexBuffer(EXGDiData *a1) {
    long v1;
    char *v2;
    if (a1 != 0 && (long)a1->m_0 < 0) {
        return GetVertexBuffer(a1, 1);
    }
    v1 = 0;
    v2 = (char *)this + 92;
    if (m_5C) {
        v1 = (long)(v2 + m_5C);
    }
    return v1;
}
