// @match SetLastFrame__29XItemHandler_BatmobileMissile
// 0x80137F64, 40 bytes: XItemHandler_BatmobileMissile::SetLastFrame(void)
struct S_v1;
struct XItemHandler_BatmobileMissile;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_BatmobileMissile {
    long SetLastFrame(void);
    unsigned long m_0;
};
long XItemHandler_BatmobileMissile::SetLastFrame(void) {
    S_v1 *v1;
    unsigned short v2;
    v1 = (S_v1 *)m_0;
    v2 = v1->m_C;
    if ((v2 & 16) == 0) {
        v1->m_C = v2 | 16;
        return 1;
    }
    return 0;
}
