// @match IsStationary__14XPhysicsObject
// 0x800BD5B0, 8 bytes: XPhysicsObject::IsStationary(void)
struct XPhysicsObject;
struct XPhysicsObject {
    long IsStationary(void);
};
long XPhysicsObject::IsStationary(void) {
    return 1;
}
