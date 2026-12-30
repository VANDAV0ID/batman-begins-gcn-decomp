// @match GetRuntimeClass__C18EXGeoNavMeshEntity
// 0x80314D1C, 12 bytes: EXGeoNavMeshEntity::GetRuntimeClass(void) const
struct EXGeoNavMeshEntity;
struct EXGeoNavMeshEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoNavMeshEntity[];
};
char *EXGeoNavMeshEntity::GetRuntimeClass(void) const {
    return EXGeoNavMeshEntity::classEXGeoNavMeshEntity;
}
