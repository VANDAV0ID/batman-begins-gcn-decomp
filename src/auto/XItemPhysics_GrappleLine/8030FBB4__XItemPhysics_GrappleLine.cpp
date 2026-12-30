// @match _._24XItemPhysics_GrappleLine
// 0x8030FBB4, 32 bytes: XItemPhysics_GrappleLine::~XItemPhysics_GrappleLine(void)
struct XItemPhysics_GrappleLine;
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    ~XItemPhysics_RopeBase(void);
};
struct XItemPhysics_GrappleLine : XItemPhysics_RopeBase {
    ~XItemPhysics_GrappleLine(void);
};
XItemPhysics_GrappleLine::~XItemPhysics_GrappleLine(void) {
}
