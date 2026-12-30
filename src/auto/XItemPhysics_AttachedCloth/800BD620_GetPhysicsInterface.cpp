// @match GetPhysicsInterface__26XItemPhysics_AttachedCloth
// 0x800BD620, 8 bytes: XItemPhysics_AttachedCloth::GetPhysicsInterface(void)
struct XItemPhysics_AttachedCloth;
struct XItemPhysics_AttachedCloth {
    char *GetPhysicsInterface(void);
};
char *XItemPhysics_AttachedCloth::GetPhysicsInterface(void) {
    return (char *)this + 304;
}
