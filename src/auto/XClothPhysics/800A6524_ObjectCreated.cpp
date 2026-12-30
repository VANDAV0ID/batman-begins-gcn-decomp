// @match ObjectCreated__13XClothPhysics
// 0x800A6524, 24 bytes: XClothPhysics::ObjectCreated(void)
struct XClothPhysics;
struct XClothPhysics {
    long ObjectCreated(void);
    char pad_0[0x8];
    unsigned long m_8;
};
long XClothPhysics::ObjectCreated(void) {
    if (m_8) {
        return 1;
    }
    return 0;
}
