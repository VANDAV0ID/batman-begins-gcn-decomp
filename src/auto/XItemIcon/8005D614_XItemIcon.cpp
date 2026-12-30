// @match __9XItemIcon
// 0x8005D614, 76 bytes: XItemIcon::XItemIcon(void)
struct XEffectEntity;
struct XIcon;
struct XItemIcon;
struct XIcon {
    XIcon(void);
};
struct XEffectEntity {
    XEffectEntity(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct XItemIcon : XEffectEntity {
    XItemIcon(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XIcon m_2C;
};
XItemIcon::XItemIcon(void) {
    Initialise();
}
