// @match _._26XItemHandler_Precipitation
// 0x800204F4, 72 bytes: XItemHandler_Precipitation::~XItemHandler_Precipitation(void)
struct XItemHandler;
struct XItemHandler_Precipitation;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Precipitation : XItemHandler {
    ~XItemHandler_Precipitation(void);
    void ClearOut(void);
    virtual void vf_00C(void);
};
XItemHandler_Precipitation::~XItemHandler_Precipitation(void) {
    ClearOut();
}
