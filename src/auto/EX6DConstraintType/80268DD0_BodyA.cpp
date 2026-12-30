// @match BodyA__18EX6DConstraintType
// 0x80268DD0, 80 bytes: EX6DConstraintType::BodyA(void)
struct EX6DConstraintType;
struct EX6DConstraintType {
    unsigned long BodyA(void);
    unsigned long m_0;
    char pad_4[0x1C];
    unsigned long m_20;
    char pad_24[0xC];
    unsigned long m_30;
    char pad_34[0xC];
    unsigned long m_40;
};
unsigned long EX6DConstraintType::BodyA(void) {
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
    return m_20;
L8:;
    return m_30;
L9:;
    return m_0;
L10:;
    return 0;
}
