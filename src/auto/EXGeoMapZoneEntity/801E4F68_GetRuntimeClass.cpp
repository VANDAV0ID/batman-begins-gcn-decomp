// @match GetRuntimeClass__C18EXGeoMapZoneEntity
// 0x801E4F68, 12 bytes: EXGeoMapZoneEntity::GetRuntimeClass(void) const
struct EXGeoMapZoneEntity;
struct EXGeoMapZoneEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoMapZoneEntity[];
};
char *EXGeoMapZoneEntity::GetRuntimeClass(void) const {
    return EXGeoMapZoneEntity::classEXGeoMapZoneEntity;
}
