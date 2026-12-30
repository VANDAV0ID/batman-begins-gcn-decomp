// @match GetItem__13XClothPhysics
// 0x800A65C8, 8 bytes: XClothPhysics::GetItem(void)
struct XClothPhysics;
struct XClothPhysics {
    unsigned long GetItem(void);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long XClothPhysics::GetItem(void) {
    return m_8;
}
