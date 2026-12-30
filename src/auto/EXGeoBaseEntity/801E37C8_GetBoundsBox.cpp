// @match GetBoundsBox__15EXGeoBaseEntity
// 0x801E37C8, 8 bytes: EXGeoBaseEntity::GetBoundsBox(void)
struct EXGeoBaseEntity;
struct EXGeoBaseEntity {
    char *GetBoundsBox(void);
};
char *EXGeoBaseEntity::GetBoundsBox(void) {
    return (char *)this + 16;
}
