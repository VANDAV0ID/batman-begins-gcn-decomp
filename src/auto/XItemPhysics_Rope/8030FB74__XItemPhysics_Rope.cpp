// @match _._17XItemPhysics_Rope
// 0x8030FB74, 32 bytes: XItemPhysics_Rope::~XItemPhysics_Rope(void)
struct XItemPhysics_Rope;
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    ~XItemPhysics_RopeBase(void);
};
struct XItemPhysics_Rope : XItemPhysics_RopeBase {
    ~XItemPhysics_Rope(void);
};
XItemPhysics_Rope::~XItemPhysics_Rope(void) {
}
