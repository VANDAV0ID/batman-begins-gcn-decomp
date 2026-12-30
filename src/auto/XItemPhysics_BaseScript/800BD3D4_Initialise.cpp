// @match Initialise__23XItemPhysics_BaseScript
// 0x800BD3D4, 32 bytes: XItemPhysics_BaseScript::Initialise(void)
struct XItemPhysics;
struct XItemPhysics_BaseScript;
struct XItemPhysics {
    void Initialise(void);
};
struct XItemPhysics_BaseScript {
    void Initialise(void);
};
void XItemPhysics_BaseScript::Initialise(void) {
    ((XItemPhysics *)this)->Initialise();
}
