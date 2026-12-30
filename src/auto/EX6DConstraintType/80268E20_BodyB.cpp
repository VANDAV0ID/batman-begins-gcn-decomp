// @match BodyB__18EX6DConstraintType
// 0x80268E20, 80 bytes: EX6DConstraintType::BodyB(void)
struct EX6DConstraintType;
struct EX6DConstraintType {
    unsigned long BodyB(void);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1C];
    unsigned long m_24;
    char pad_28[0x18];
    unsigned long m_40;
};
unsigned long EX6DConstraintType::BodyB(void) {
    unsigned long v1;
    v1 = m_40;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L7;
            }
            goto L10;
        }
        if (v1 == 2) {
            goto L8;
        }
        if (v1 == 3) {
            goto L9;
        }
        goto L10;
    }
L7:;
    return m_24;
L8:;
    return 0;
L9:;
    return m_4;
L10:;
    return 0;
}
