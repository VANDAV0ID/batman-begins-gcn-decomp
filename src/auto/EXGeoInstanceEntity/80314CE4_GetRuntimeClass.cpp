// @match GetRuntimeClass__C19EXGeoInstanceEntity
// 0x80314CE4, 12 bytes: EXGeoInstanceEntity::GetRuntimeClass(void) const
struct EXGeoInstanceEntity;
struct EXGeoInstanceEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoInstanceEntity[];
};
char *EXGeoInstanceEntity::GetRuntimeClass(void) const {
    return EXGeoInstanceEntity::classEXGeoInstanceEntity;
}
