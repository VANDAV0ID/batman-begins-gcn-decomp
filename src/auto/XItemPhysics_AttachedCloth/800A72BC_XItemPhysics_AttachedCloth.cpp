// @match __26XItemPhysics_AttachedCloth
// 0x800A72BC, 76 bytes: XItemPhysics_AttachedCloth::XItemPhysics_AttachedCloth(void)
struct EXPAttachedClothWS;
struct XClothMng;
struct XItemPhysics_AttachedCloth;
struct XPhysicsHandlerInterface;
struct XClothMng {
    static void AddCloth(XItemPhysics_AttachedCloth *);
};
struct XPhysicsHandlerInterface {
    XPhysicsHandlerInterface(void);
};
struct EXPAttachedClothWS {
    EXPAttachedClothWS(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_AttachedCloth : EXPAttachedClothWS {
    XItemPhysics_AttachedCloth(void);
    virtual void vf_00C(void);
    char pad_10[0x120];
    XPhysicsHandlerInterface m_130;
};
XItemPhysics_AttachedCloth::XItemPhysics_AttachedCloth(void) {
    XClothMng::AddCloth(this);
}
