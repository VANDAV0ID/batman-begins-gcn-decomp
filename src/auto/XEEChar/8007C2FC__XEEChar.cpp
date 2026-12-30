// @match _._7XEEChar
// 0x8007C2FC, 48 bytes: XEEChar::~XEEChar(void)
struct XEEChar;
struct XEffectEntity;
struct XEffectEntity {
    ~XEffectEntity(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct XEEChar : XEffectEntity {
    ~XEEChar(void);
    virtual void vf_00C(void);
};
XEEChar::~XEEChar(void) {
}
