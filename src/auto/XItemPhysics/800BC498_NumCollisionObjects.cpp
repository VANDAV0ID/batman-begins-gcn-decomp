// @match NumCollisionObjects__12XItemPhysics
// 0x800BC498, 8 bytes: XItemPhysics::NumCollisionObjects(void)
struct XItemPhysics;
struct XItemPhysics {
    long NumCollisionObjects(void);
};
long XItemPhysics::NumCollisionObjects(void) {
    return 1;
}
