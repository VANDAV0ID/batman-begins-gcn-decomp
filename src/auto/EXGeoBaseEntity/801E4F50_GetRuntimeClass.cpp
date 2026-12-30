// @match GetRuntimeClass__C15EXGeoBaseEntity
// 0x801E4F50, 12 bytes: EXGeoBaseEntity::GetRuntimeClass(void) const
struct EXGeoBaseEntity;
struct EXGeoBaseEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoBaseEntity[];
};
char *EXGeoBaseEntity::GetRuntimeClass(void) const {
    return EXGeoBaseEntity::classEXGeoBaseEntity;
}
