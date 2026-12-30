// @match ResetEntity__13XEffectEntity
// 0x8007AE90, 32 bytes: XEffectEntity::ResetEntity(void)
struct XEffectEntity;
struct XEffectEntity {
    void ResetEntity(void);
    void Initialise(void);
};
void XEffectEntity::ResetEntity(void) {
    Initialise();
}
