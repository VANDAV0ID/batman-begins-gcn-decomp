// @match _._22XItemHandler_Batmobile
// 0x8011E1F0, 48 bytes: XItemHandler_Batmobile::~XItemHandler_Batmobile(void)
struct XItemHandler_Batmobile;
struct XItemHandler_PhysicsCar;
struct XItemHandler_PhysicsCar {
    ~XItemHandler_PhysicsCar(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Batmobile : XItemHandler_PhysicsCar {
    ~XItemHandler_Batmobile(void);
    virtual void vf_00C(void);
};
XItemHandler_Batmobile::~XItemHandler_Batmobile(void) {
}
