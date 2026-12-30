// @match DoMapCollisionCallBack__26XItemPhysics_AttachedClothP17EXCScoop_FaceData
// 0x800A735C, 124 bytes: XItemPhysics_AttachedCloth::DoMapCollisionCallBack(EXCScoop_FaceData *)
struct EXCScoop_FaceData;
struct EXItemPhysics;
struct XColInfo;
struct XItemPhysics_AttachedCloth;
struct XPhysicsHandlerInterface;
struct EXItemPhysics {
    void DoMapCollisionCallBack(EXCScoop_FaceData *);
};
struct XColInfo {
    XColInfo(void);
    ~XColInfo(void);
    long m_0[14];
};
struct XItemPhysics_AttachedCloth_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual long GetPhysicsInterface(void);
};
struct XItemPhysics_AttachedCloth : XItemPhysics_AttachedCloth_base {
    void DoMapCollisionCallBack(EXCScoop_FaceData *);
};
struct XPhysicsHandlerInterface {
    static void CreateColInfoForMapCollision(EXCScoop_FaceData *, XColInfo &, EXItemPhysics &);
    void CollisionOccured(XColInfo &);
};
void XItemPhysics_AttachedCloth::DoMapCollisionCallBack(EXCScoop_FaceData *a1) {
    XPhysicsHandlerInterface *v1;
    v1 = (XPhysicsHandlerInterface *)GetPhysicsInterface();
    XColInfo l8;
    XPhysicsHandlerInterface::CreateColInfoForMapCollision(a1, l8, *(EXItemPhysics *)this);
    v1->CollisionOccured(l8);
    ((EXItemPhysics *)this)->DoMapCollisionCallBack(a1);
}
