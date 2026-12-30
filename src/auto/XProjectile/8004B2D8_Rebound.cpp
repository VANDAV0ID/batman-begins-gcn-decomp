// @match Rebound__11XProjectileScScSc
// 0x8004B2D8, 100 bytes: XProjectile::Rebound(signed char, signed char, signed char)
struct XProjectile;
struct XProjectile {
    void Rebound(signed char, signed char, signed char);
    char pad_0[0x3F0];
    float m_3F0;
    float m_3F4;
    float m_3F8;
};
void XProjectile::Rebound(signed char a1, signed char a2, signed char a3) {
    if (a1) {
        m_3F0 = -m_3F0 * 0.5f;
    }
    if (a2) {
        m_3F4 = -m_3F4 * 0.5f;
    }
    if (a3 == 0) {
        return;
    }
    m_3F8 = -m_3F8 * 0.5f;
}
