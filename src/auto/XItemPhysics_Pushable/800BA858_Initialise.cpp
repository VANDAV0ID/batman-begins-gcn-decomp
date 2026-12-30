// @match Initialise__21XItemPhysics_Pushable
// 0x800BA858, 32 bytes: XItemPhysics_Pushable::Initialise(void)
struct XItemPhysics;
struct XItemPhysics_Pushable;
struct XItemPhysics {
    void Initialise(void);
};
struct XItemPhysics_Pushable {
    void Initialise(void);
};
void XItemPhysics_Pushable::Initialise(void) {
    ((XItemPhysics *)this)->Initialise();
}
