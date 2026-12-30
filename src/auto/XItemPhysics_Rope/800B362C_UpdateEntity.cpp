// @match UpdateEntity__17XItemPhysics_Rope
// 0x800B362C, 32 bytes: XItemPhysics_Rope::UpdateEntity(void)
struct XItemPhysics_Rope;
struct XItemPhysics_RopeBase;
struct XItemPhysics_Rope {
    void UpdateEntity(void);
};
struct XItemPhysics_RopeBase {
    void UpdateEntity(void);
};
void XItemPhysics_Rope::UpdateEntity(void) {
    ((XItemPhysics_RopeBase *)this)->UpdateEntity();
}
