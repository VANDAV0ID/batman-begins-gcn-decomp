// @match ResetEntity__9XItemIcon
// 0x8008CDF0, 32 bytes: XItemIcon::ResetEntity(void)
struct XEffectEntity;
struct XItemIcon;
struct XEffectEntity {
    void ResetEntity(void);
};
struct XItemIcon {
    void ResetEntity(void);
};
void XItemIcon::ResetEntity(void) {
    ((XEffectEntity *)this)->ResetEntity();
}
