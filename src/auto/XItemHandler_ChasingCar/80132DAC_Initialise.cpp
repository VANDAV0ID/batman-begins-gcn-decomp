// @match Initialise__23XItemHandler_ChasingCar
// 0x80132DAC, 32 bytes: XItemHandler_ChasingCar::Initialise(void)
struct XItemHandler_ChasingCar;
struct XItemHandler_PhysicsCar;
struct XItemHandler_ChasingCar {
    void Initialise(void);
};
struct XItemHandler_PhysicsCar {
    void Initialise(void);
};
void XItemHandler_ChasingCar::Initialise(void) {
    ((XItemHandler_PhysicsCar *)this)->Initialise();
}
