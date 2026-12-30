// @match _._27XItemHandler_WheelerMissile
// 0x80311BF0, 32 bytes: XItemHandler_WheelerMissile::~XItemHandler_WheelerMissile(void)
struct XItemHandler;
struct XItemHandler_WheelerMissile;
struct XItemHandler {
    ~XItemHandler(void);
};
struct XItemHandler_WheelerMissile : XItemHandler {
    ~XItemHandler_WheelerMissile(void);
};
XItemHandler_WheelerMissile::~XItemHandler_WheelerMissile(void) {
}
