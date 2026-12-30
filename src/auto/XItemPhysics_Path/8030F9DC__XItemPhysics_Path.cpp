// @match _._17XItemPhysics_Path
// 0x8030F9DC, 32 bytes: XItemPhysics_Path::~XItemPhysics_Path(void)
struct XItemPhysics;
struct XItemPhysics_Path;
struct XItemPhysics {
    ~XItemPhysics(void);
};
struct XItemPhysics_Path : XItemPhysics {
    ~XItemPhysics_Path(void);
};
XItemPhysics_Path::~XItemPhysics_Path(void) {
}
