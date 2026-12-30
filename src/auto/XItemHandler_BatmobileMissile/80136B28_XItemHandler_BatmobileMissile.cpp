// @match __29XItemHandler_BatmobileMissile
// 0x80136B28, 60 bytes: XItemHandler_BatmobileMissile::XItemHandler_BatmobileMissile(void)
struct XItemHandler;
struct XItemHandler_BatmobileMissile;
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_BatmobileMissile : XItemHandler {
    XItemHandler_BatmobileMissile(void);
    virtual void vf_00C(void);
};
XItemHandler_BatmobileMissile::XItemHandler_BatmobileMissile(void) {
}
