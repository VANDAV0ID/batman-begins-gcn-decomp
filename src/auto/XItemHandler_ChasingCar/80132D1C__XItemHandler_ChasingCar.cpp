// @match _._23XItemHandler_ChasingCar
// 0x80132D1C, 144 bytes: XItemHandler_ChasingCar::~XItemHandler_ChasingCar(void)
struct S_v1;
struct S_v2;
struct XItemHandler_ChasingCar;
struct XItemHandler_PhysicsCar;
struct S_v1_base {
    char pad_0[0x4];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x4];
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
struct XItemHandler_PhysicsCar {
    ~XItemHandler_PhysicsCar(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ChasingCar : XItemHandler_PhysicsCar {
    ~XItemHandler_ChasingCar(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    unsigned long m_548;
    char pad_54C[0x4];
    unsigned long m_550;
};
extern "C" unsigned long Global_Car_Count;
XItemHandler_ChasingCar::~XItemHandler_ChasingCar(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_550;
    delete v1;
    v2 = (S_v2 *)m_548;
    delete v2;
    Global_Car_Count += -1;
}
