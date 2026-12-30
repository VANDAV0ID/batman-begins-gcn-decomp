// @match ResetSolidity__8XBatCape
// 0x800E7214, 96 bytes: XBatCape::ResetSolidity(void)
struct S_ret_800A68F8;
struct XBatCape;
struct XClothPhysics;
struct S_ret_800A68F8 {
    char pad_0[0x128];
    float m_128;
};
struct XBatCape {
    void ResetSolidity(void);
    char pad_0[0xB40];
    float m_B40;
};
struct XClothPhysics {
    S_ret_800A68F8 *GetCloth(void);
    long ObjectCreated(void);
};
void XBatCape::ResetSolidity(void) {
    m_B40 = 0.0f;
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    if (((XClothPhysics *)this)->GetCloth() == 0) {
        return;
    }
    ((XClothPhysics *)this)->GetCloth()->m_128 = m_B40;
}
