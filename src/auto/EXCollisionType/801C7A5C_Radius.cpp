// @match Radius__C15EXCollisionType
// 0x801C7A5C, 116 bytes: EXCollisionType::Radius(void) const
struct EXBox;
struct EXCollisionType;
struct EXBox {
    float Radius(void) const;
};
struct EXCollisionType {
    float Radius(void) const;
    char pad_0[0x10];
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0xC];
    float m_30;
    char pad_34[0x8];
    unsigned long m_3C;
};
float EXCollisionType::Radius(void) const {
    unsigned long v1;
    v1 = m_3C;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L7;
            }
            goto L11;
        }
        if (v1 == 2) {
            goto L9;
        }
        if (v1 == 3) {
            goto L10;
        }
        goto L11;
L7:;
        return m_10;
    }
    return m_20;
L9:;
    return m_30;
L10:;
    return ((EXBox *)this)->Radius();
L11:;
    return 0.0f;
}
