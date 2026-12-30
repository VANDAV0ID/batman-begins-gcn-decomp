// @match _._18EXGeoNavMeshEntity
// 0x80314CFC, 32 bytes: EXGeoNavMeshEntity::~EXGeoNavMeshEntity(void)
struct EXGeoNavMeshBaseEntity;
struct EXGeoNavMeshEntity;
struct EXGeoNavMeshBaseEntity {
    ~EXGeoNavMeshBaseEntity(void);
};
struct EXGeoNavMeshEntity : EXGeoNavMeshBaseEntity {
    ~EXGeoNavMeshEntity(void);
};
EXGeoNavMeshEntity::~EXGeoNavMeshEntity(void) {
}
