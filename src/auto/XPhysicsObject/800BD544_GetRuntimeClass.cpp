// @match GetRuntimeClass__C14XPhysicsObject
// 0x800BD544, 12 bytes: XPhysicsObject::GetRuntimeClass(void) const
struct XPhysicsObject;
struct XPhysicsObject {
    char *GetRuntimeClass(void) const;
    static char classXPhysicsObject[];
};
char *XPhysicsObject::GetRuntimeClass(void) const {
    return XPhysicsObject::classXPhysicsObject;
}
