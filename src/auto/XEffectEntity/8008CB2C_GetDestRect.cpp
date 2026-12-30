// @match GetDestRect__13XEffectEntity
// 0x8008CB2C, 8 bytes: XEffectEntity::GetDestRect(void)
struct XEffectEntity;
struct XEffectEntity {
    char *GetDestRect(void);
};
char *XEffectEntity::GetDestRect(void) {
    return (char *)this + 16;
}
