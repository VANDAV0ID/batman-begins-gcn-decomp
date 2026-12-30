// @match ResetEntity__11XHelpButton
// 0x8005E7E4, 32 bytes: XHelpButton::ResetEntity(void)
struct XEffectEntity;
struct XHelpButton;
struct XEffectEntity {
    void ResetEntity(void);
};
struct XHelpButton {
    void ResetEntity(void);
};
void XHelpButton::ResetEntity(void) {
    ((XEffectEntity *)this)->ResetEntity();
}
