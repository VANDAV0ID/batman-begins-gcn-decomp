// @match CapeCreated__8XBatCape
// 0x800EA4F0, 32 bytes: XBatCape::CapeCreated(void)
struct XBatCape;
struct XClothPhysics;
struct XBatCape {
    void CapeCreated(void);
};
struct XClothPhysics {
    void ObjectCreated(void);
};
void XBatCape::CapeCreated(void) {
    ((XClothPhysics *)this)->ObjectCreated();
}
