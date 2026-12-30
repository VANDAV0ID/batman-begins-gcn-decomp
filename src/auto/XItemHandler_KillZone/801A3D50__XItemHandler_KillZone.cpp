// @match _._21XItemHandler_KillZone
// 0x801A3D50, 48 bytes: XItemHandler_KillZone::~XItemHandler_KillZone(void)
struct XItemHandler_BaseScript;
struct XItemHandler_KillZone;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_KillZone : XItemHandler_BaseScript {
    ~XItemHandler_KillZone(void);
    virtual void vf_00C(void);
};
XItemHandler_KillZone::~XItemHandler_KillZone(void) {
}
