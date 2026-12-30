// @match _._17XItemPhysics_Tilt
// 0x803140C8, 32 bytes: XItemPhysics_Tilt::~XItemPhysics_Tilt(void)
struct XItemPhysics;
struct XItemPhysics_Tilt;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_Tilt : XItemPhysics {
    ~XItemPhysics_Tilt(void);
};
XItemPhysics_Tilt::~XItemPhysics_Tilt(void) {
}
