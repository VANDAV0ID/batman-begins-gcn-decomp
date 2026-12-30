// @match _._29XItemHandler_BatmobileMissile
// 0x80311BD0, 32 bytes: XItemHandler_BatmobileMissile::~XItemHandler_BatmobileMissile(void)
struct XItemHandler;
struct XItemHandler_BatmobileMissile;
struct XItemHandler {
    ~XItemHandler(void);
};
struct XItemHandler_BatmobileMissile : XItemHandler {
    ~XItemHandler_BatmobileMissile(void);
};
XItemHandler_BatmobileMissile::~XItemHandler_BatmobileMissile(void) {
}
