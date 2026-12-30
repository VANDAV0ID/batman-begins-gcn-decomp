// @match __8XEEDummy
// 0x8007C3A0, 68 bytes: XEEDummy::XEEDummy(void)
struct XEEDummy;
struct XEffectEntity;
struct XEffectEntity {
    XEffectEntity(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct XEEDummy : XEffectEntity {
    XEEDummy(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XEEDummy::XEEDummy(void) {
    Initialise();
}
