// @match GetPhysicsInterface__12XItemPhysics
// 0x800BD640, 8 bytes: XItemPhysics::GetPhysicsInterface(void)
struct XItemPhysics;
struct XItemPhysics {
    char *GetPhysicsInterface(void);
};
char *XItemPhysics::GetPhysicsInterface(void) {
    return (char *)this + 64;
}
