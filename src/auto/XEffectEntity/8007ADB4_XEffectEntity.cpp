// @match __13XEffectEntity
// 0x8007ADB4, 76 bytes: XEffectEntity::XEffectEntity(void)
struct XEffectEntity;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XEffectEntity {
    XEffectEntity(void);
    void Initialise(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
XEffectEntity::XEffectEntity(void) {
    ((XFlags *)((char *)this + 36))->SetDirect(0);
    Initialise();
}
