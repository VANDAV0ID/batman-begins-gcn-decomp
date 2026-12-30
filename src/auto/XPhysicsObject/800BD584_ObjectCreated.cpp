// @match ObjectCreated__14XPhysicsObject
// 0x800BD584, 8 bytes: XPhysicsObject::ObjectCreated(void)
struct XPhysicsObject;
struct XPhysicsObject {
    long ObjectCreated(void);
};
long XPhysicsObject::ObjectCreated(void) {
    return 0;
}
