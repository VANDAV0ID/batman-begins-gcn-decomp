// @match GetRuntimeClass__C16EXGeoSplitEntity
// 0x801E4F5C, 12 bytes: EXGeoSplitEntity::GetRuntimeClass(void) const
struct EXGeoSplitEntity;
struct EXGeoSplitEntity {
    char *GetRuntimeClass(void) const;
    static char classEXGeoSplitEntity[];
};
char *EXGeoSplitEntity::GetRuntimeClass(void) const {
    return EXGeoSplitEntity::classEXGeoSplitEntity;
}
