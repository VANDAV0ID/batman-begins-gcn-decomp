// @match OnDelete__22EXGeoNavMeshBaseEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E5728, 4 bytes: EXGeoNavMeshBaseEntity::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoHeader;
struct EXGeoNavMeshBaseEntity;
struct EXGeoObjectHeader;
struct EXGeoNavMeshBaseEntity {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
void EXGeoNavMeshBaseEntity::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
}
