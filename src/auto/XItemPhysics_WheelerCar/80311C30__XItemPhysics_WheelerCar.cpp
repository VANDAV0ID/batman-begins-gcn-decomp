// @match _._23XItemPhysics_WheelerCar
// 0x80311C30, 32 bytes: XItemPhysics_WheelerCar::~XItemPhysics_WheelerCar(void)
struct XItemPhysics;
struct XItemPhysics_WheelerCar;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_WheelerCar : XItemPhysics {
    ~XItemPhysics_WheelerCar(void);
};
XItemPhysics_WheelerCar::~XItemPhysics_WheelerCar(void) {
}
