// @match GetVertexCount__C22EXGeoNavMeshBaseEntity
// 0x801E64B8, 8 bytes: EXGeoNavMeshBaseEntity::GetVertexCount(void) const
struct EXGeoNavMeshBaseEntity;
struct EXGeoNavMeshBaseEntity {
    unsigned long GetVertexCount(void) const;
    char pad_0[0x6C];
    unsigned long m_6C;
};
unsigned long EXGeoNavMeshBaseEntity::GetVertexCount(void) const {
    return m_6C;
}
