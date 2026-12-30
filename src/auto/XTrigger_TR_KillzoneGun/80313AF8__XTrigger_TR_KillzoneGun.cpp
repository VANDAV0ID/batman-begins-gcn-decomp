// @match _._23XTrigger_TR_KillzoneGun
// 0x80313AF8, 32 bytes: XTrigger_TR_KillzoneGun::~XTrigger_TR_KillzoneGun(void)
struct XTrigger;
struct XTrigger_TR_KillzoneGun;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_KillzoneGun : XTrigger {
    ~XTrigger_TR_KillzoneGun(void);
};
XTrigger_TR_KillzoneGun::~XTrigger_TR_KillzoneGun(void) {
}
