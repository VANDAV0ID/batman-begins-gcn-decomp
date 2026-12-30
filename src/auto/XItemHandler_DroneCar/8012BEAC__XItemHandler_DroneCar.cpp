// @match _._21XItemHandler_DroneCar
// 0x8012BEAC, 120 bytes: XItemHandler_DroneCar::~XItemHandler_DroneCar(void)
struct S_v1;
struct XItemHandler_DroneCar;
struct XItemHandler_PhysicsCar;
struct S_v1_base {
    char pad_0[0x4];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XItemHandler_PhysicsCar {
    ~XItemHandler_PhysicsCar(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_DroneCar : XItemHandler_PhysicsCar {
    ~XItemHandler_DroneCar(void);
    void KillCar(signed char);
    virtual void vf_00C(void);
    char pad_8[0x540];
    unsigned long m_548;
};
extern "C" unsigned long totalDroneCars;
XItemHandler_DroneCar::~XItemHandler_DroneCar(void) {
    S_v1 *v1;
    KillCar(0);
    v1 = (S_v1 *)m_548;
    delete v1;
    totalDroneCars += -1;
}
