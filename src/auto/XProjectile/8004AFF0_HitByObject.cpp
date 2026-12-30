// @match HitByObject__11XProjectileP12XItemHandlerfScScSc
// 0x8004AFF0, 16 bytes: XProjectile::HitByObject(XItemHandler *, float, signed char, signed char, signed char)
struct XItemHandler;
struct XProjectile;
struct XItemHandler {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct XProjectile {
    void HitByObject(XItemHandler *, float, signed char, signed char, signed char);
};
void XProjectile::HitByObject(XItemHandler *a1, float a2, signed char a3, signed char a4, signed char a5) {
    a1->m_3D0 |= 0x200000;
}
