// @match DoUpdate__21XItemPhysics_Pushable
// 0x800BA878, 32 bytes: XItemPhysics_Pushable::DoUpdate(void)
struct XItemPhysics;
struct XItemPhysics_Pushable;
struct XItemPhysics {
    void DoUpdate(void);
};
struct XItemPhysics_Pushable {
    void DoUpdate(void);
};
void XItemPhysics_Pushable::DoUpdate(void) {
    ((XItemPhysics *)this)->DoUpdate();
}
