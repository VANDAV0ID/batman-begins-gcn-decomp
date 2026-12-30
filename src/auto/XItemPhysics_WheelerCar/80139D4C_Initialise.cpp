// @match Initialise__23XItemPhysics_WheelerCar
// 0x80139D4C, 32 bytes: XItemPhysics_WheelerCar::Initialise(void)
struct XItemPhysics_BaseScript;
struct XItemPhysics_WheelerCar;
struct XItemPhysics_BaseScript {
    void Initialise(void);
};
struct XItemPhysics_WheelerCar {
    void Initialise(void);
};
void XItemPhysics_WheelerCar::Initialise(void) {
    ((XItemPhysics_BaseScript *)this)->Initialise();
}
