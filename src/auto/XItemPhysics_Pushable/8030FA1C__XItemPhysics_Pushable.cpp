// @match _._21XItemPhysics_Pushable
// 0x8030FA1C, 32 bytes: XItemPhysics_Pushable::~XItemPhysics_Pushable(void)
struct XItemPhysics;
struct XItemPhysics_Pushable;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_Pushable : XItemPhysics {
    ~XItemPhysics_Pushable(void);
};
XItemPhysics_Pushable::~XItemPhysics_Pushable(void) {
}
