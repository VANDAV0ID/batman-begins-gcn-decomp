// @match _._26XItemPhysics_AttachedCloth
// 0x800A7308, 84 bytes: XItemPhysics_AttachedCloth::~XItemPhysics_AttachedCloth(void)
struct EXPCloth;
struct XClothMng;
struct XItemPhysics_AttachedCloth;
struct XPhysicsHandlerInterface;
struct XClothMng {
    static void RemoveCloth(XItemPhysics_AttachedCloth *);
};
struct XPhysicsHandlerInterface {
    ~XPhysicsHandlerInterface(void);
};
struct EXPCloth {
    ~EXPCloth(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_AttachedCloth : EXPCloth {
    ~XItemPhysics_AttachedCloth(void);
    virtual void vf_00C(void);
    char pad_10[0x120];
    XPhysicsHandlerInterface m_130;
};
XItemPhysics_AttachedCloth::~XItemPhysics_AttachedCloth(void) {
    XClothMng::RemoveCloth(this);
}
