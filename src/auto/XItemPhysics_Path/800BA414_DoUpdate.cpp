// @match DoUpdate__17XItemPhysics_Path
// 0x800BA414, 32 bytes: XItemPhysics_Path::DoUpdate(void)
struct XItemPhysics;
struct XItemPhysics_Path;
struct XItemPhysics {
    void DoUpdate(void);
};
struct XItemPhysics_Path {
    void DoUpdate(void);
};
void XItemPhysics_Path::DoUpdate(void) {
    ((XItemPhysics *)this)->DoUpdate();
}
