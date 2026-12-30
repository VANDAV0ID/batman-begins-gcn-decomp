// @match _._23XItemPhysics_BaseScript
// 0x8030F9BC, 32 bytes: XItemPhysics_BaseScript::~XItemPhysics_BaseScript(void)
struct XItemPhysics;
struct XItemPhysics_BaseScript;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_BaseScript : XItemPhysics {
    ~XItemPhysics_BaseScript(void);
};
XItemPhysics_BaseScript::~XItemPhysics_BaseScript(void) {
}
