// @match __22EXGeoNavMeshBaseEntity
// 0x801E572C, 124 bytes: EXGeoNavMeshBaseEntity::EXGeoNavMeshBaseEntity(void)
struct EXGeoNavMeshBaseEntity;
struct EXVector;
struct S_l8;
struct S_v1;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct EXGeoNavMeshBaseEntity_base {
    virtual void vf_008(void);
};
struct EXGeoNavMeshBaseEntity : EXGeoNavMeshBaseEntity_base {
    EXGeoNavMeshBaseEntity(void);
    char pad_4[0x50];
    void *m_54;
    void *m_58;
    char pad_5C[0x3C];
    float m_98;
    char pad_9C[0xC];
    float m_A8;
    virtual void vf_00C(void);
};
extern "C" char g_ExNavDefaultAStarCost;
extern "C" char g_ExNavDefaultValidation;
EXGeoNavMeshBaseEntity::EXGeoNavMeshBaseEntity(void) {
    EXVector l8(0.0f, -1.0f, 0.0f, 1.0f);
    m_58 = (void *)(char *)&g_ExNavDefaultAStarCost;
    m_54 = (void *)(char *)&g_ExNavDefaultValidation;
    (*(EXVector *)((char *)this + 152)).Set(l8.m_0, -1.0f, 0.0f, 1.0f);
    m_A8 = 1e+05f;
}
