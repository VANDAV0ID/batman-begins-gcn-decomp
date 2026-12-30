// @match _._18XItemHandler_Cloth
// 0x800A5CA0, 48 bytes: XItemHandler_Cloth::~XItemHandler_Cloth(void)
struct XItemHandler;
struct XItemHandler_Cloth;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Cloth : XItemHandler {
    ~XItemHandler_Cloth(void);
    virtual void vf_00C(void);
};
XItemHandler_Cloth::~XItemHandler_Cloth(void) {
}
