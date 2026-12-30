// @match __7XEEChar
// 0x8007C2B8, 68 bytes: XEEChar::XEEChar(void)
struct XEEChar;
struct XEffectEntity;
struct XEffectEntity {
    XEffectEntity(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct XEEChar : XEffectEntity {
    XEEChar(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XEEChar::XEEChar(void) {
    Initialise();
}
