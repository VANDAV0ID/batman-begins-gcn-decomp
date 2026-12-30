// @match GetRGBA__13XEffectEntity
// 0x8008CB50, 8 bytes: XEffectEntity::GetRGBA(void)
struct XEffectEntity;
struct XEffectEntity {
    char *GetRGBA(void);
};
char *XEffectEntity::GetRGBA(void) {
    return (char *)this + 32;
}
