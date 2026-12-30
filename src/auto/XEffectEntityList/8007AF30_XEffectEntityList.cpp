// @match __17XEffectEntityList
// 0x8007AF30, 60 bytes: XEffectEntityList::XEffectEntityList(void)
struct XEffectEntityList;
struct XEffectEntityList {
    XEffectEntityList(void);
    void Initialise(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
XEffectEntityList::XEffectEntityList(void) {
    Initialise();
}
