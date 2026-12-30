// @match GetRuntimeClass__C11EXGeoEntity
// 0x8029E514, 12 bytes: EXGeoEntity::GetRuntimeClass(void) const
struct EXGeoEntity;
struct EXGeoEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoEntity[];
};
char *EXGeoEntity::GetRuntimeClass(void) const {
    return EXGeoEntity::classEXGeoEntity;
}
