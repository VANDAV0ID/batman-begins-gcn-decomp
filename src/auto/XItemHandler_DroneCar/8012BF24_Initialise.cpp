// @match Initialise__21XItemHandler_DroneCar
// 0x8012BF24, 32 bytes: XItemHandler_DroneCar::Initialise(void)
struct XItemHandler_DroneCar;
struct XItemHandler_PhysicsCar;
struct XItemHandler_DroneCar {
    void Initialise(void);
};
struct XItemHandler_PhysicsCar {
    void Initialise(void);
};
void XItemHandler_DroneCar::Initialise(void) {
    ((XItemHandler_PhysicsCar *)this)->Initialise();
}
