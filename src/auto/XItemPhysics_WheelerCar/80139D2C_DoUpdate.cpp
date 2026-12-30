// @match DoUpdate__23XItemPhysics_WheelerCar
// 0x80139D2C, 32 bytes: XItemPhysics_WheelerCar::DoUpdate(void)
struct XItemPhysics_BaseScript;
struct XItemPhysics_WheelerCar;
struct XItemPhysics_BaseScript {
    void DoUpdate(void);
};
struct XItemPhysics_WheelerCar {
    void DoUpdate(void);
};
void XItemPhysics_WheelerCar::DoUpdate(void) {
    ((XItemPhysics_BaseScript *)this)->DoUpdate();
}
