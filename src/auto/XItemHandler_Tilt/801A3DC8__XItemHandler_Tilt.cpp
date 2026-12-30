// @match _._17XItemHandler_Tilt
// 0x801A3DC8, 48 bytes: XItemHandler_Tilt::~XItemHandler_Tilt(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Tilt;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Tilt : XItemHandler_BaseScript {
    ~XItemHandler_Tilt(void);
    virtual void vf_00C(void);
};
XItemHandler_Tilt::~XItemHandler_Tilt(void) {
}
