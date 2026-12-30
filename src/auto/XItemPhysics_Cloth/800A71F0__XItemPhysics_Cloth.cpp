// @match _._18XItemPhysics_Cloth
// 0x800A71F0, 80 bytes: XItemPhysics_Cloth::~XItemPhysics_Cloth(void)
struct EXPCloth;
struct XItemPhysics_Cloth;
struct XPhysicsHandlerInterface;
struct XPhysicsHandlerInterface {
    ~XPhysicsHandlerInterface(void);
};
struct EXPCloth {
    ~EXPCloth(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_Cloth : EXPCloth {
    ~XItemPhysics_Cloth(void);
    virtual void vf_00C(void);
    char pad_10[0xC8];
    XPhysicsHandlerInterface m_D8;
};
XItemPhysics_Cloth::~XItemPhysics_Cloth(void) {
}
