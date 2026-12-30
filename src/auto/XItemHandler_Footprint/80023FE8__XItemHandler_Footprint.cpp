// @match _._22XItemHandler_Footprint
// 0x80023FE8, 48 bytes: XItemHandler_Footprint::~XItemHandler_Footprint(void)
struct XItemHandler;
struct XItemHandler_Footprint;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Footprint : XItemHandler {
    ~XItemHandler_Footprint(void);
    virtual void vf_00C(void);
};
XItemHandler_Footprint::~XItemHandler_Footprint(void) {
}
