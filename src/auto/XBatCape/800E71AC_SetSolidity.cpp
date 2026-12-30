// @match SetSolidity__8XBatCapef
// 0x800E71AC, 104 bytes: XBatCape::SetSolidity(float)
struct S_ret_800A68F8;
struct XBatCape;
struct XClothPhysics;
struct S_ret_800A68F8 {
    char pad_0[0x128];
    float m_128;
};
struct XBatCape {
    void SetSolidity(float);
    char pad_0[0xB40];
    float m_B40;
};
struct XClothPhysics {
    S_ret_800A68F8 *GetCloth(void);
    long ObjectCreated(void);
};
void XBatCape::SetSolidity(float a1) {
    if (a1 > m_B40) {
        m_B40 = a1;
    }
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    if (((XClothPhysics *)this)->GetCloth() == 0) {
        return;
    }
    ((XClothPhysics *)this)->GetCloth()->m_128 = m_B40;
}
