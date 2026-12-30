// @match _._32XItemHandler_ScriptBatProjectile
// 0x8016DF78, 48 bytes: XItemHandler_ScriptBatProjectile::~XItemHandler_ScriptBatProjectile(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptBatProjectile;
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptBatProjectile : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBatProjectile(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptBatProjectile::~XItemHandler_ScriptBatProjectile(void) {
}
