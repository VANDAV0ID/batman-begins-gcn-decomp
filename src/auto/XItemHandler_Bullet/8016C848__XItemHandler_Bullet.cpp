// @match _._19XItemHandler_Bullet
// 0x8016C848, 48 bytes: XItemHandler_Bullet::~XItemHandler_Bullet(void)
struct XItemHandler;
struct XItemHandler_Bullet;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Bullet : XItemHandler {
    ~XItemHandler_Bullet(void);
    virtual void vf_00C(void);
};
XItemHandler_Bullet::~XItemHandler_Bullet(void) {
}
