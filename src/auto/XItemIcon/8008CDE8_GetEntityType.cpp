// @match GetEntityType__9XItemIcon
// 0x8008CDE8, 8 bytes: XItemIcon::GetEntityType(void)
struct XItemIcon;
struct XItemIcon {
    long GetEntityType(void);
};
long XItemIcon::GetEntityType(void) {
    return 3;
}
