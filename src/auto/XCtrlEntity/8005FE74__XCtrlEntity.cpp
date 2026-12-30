// @match _._11XCtrlEntity
// 0x8005FE74, 72 bytes: XCtrlEntity::~XCtrlEntity(void)
struct XCtrlBase;
struct XCtrlEntity;
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlEntity : XCtrlBase {
    ~XCtrlEntity(void);
    void DestroyEntity(void);
    virtual void vf_00C(void);
};
XCtrlEntity::~XCtrlEntity(void) {
    DestroyEntity();
}
