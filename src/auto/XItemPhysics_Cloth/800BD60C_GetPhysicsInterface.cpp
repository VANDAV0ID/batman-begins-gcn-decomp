// @match GetPhysicsInterface__18XItemPhysics_Cloth
// 0x800BD60C, 8 bytes: XItemPhysics_Cloth::GetPhysicsInterface(void)
struct XItemPhysics_Cloth;
struct XItemPhysics_Cloth {
    char *GetPhysicsInterface(void);
};
char *XItemPhysics_Cloth::GetPhysicsInterface(void) {
    return (char *)this + 216;
}
