// @match DoUpdate__23XItemPhysics_BaseScript
// 0x800BD3A0, 52 bytes: XItemPhysics_BaseScript::DoUpdate(void)
struct XItemPhysics;
struct XItemPhysics_BaseScript;
struct XItemPhysics {
    void DoUpdate(void);
};
struct XItemPhysics_BaseScript {
    void DoUpdate(void);
    void RemoveRedundantHits(void);
};
void XItemPhysics_BaseScript::DoUpdate(void) {
    RemoveRedundantHits();
    ((XItemPhysics *)this)->DoUpdate();
}
