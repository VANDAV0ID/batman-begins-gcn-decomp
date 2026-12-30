// @match HasHighlightTriggerChanged__C18XHighlightTriggers
// 0x801A05F0, 80 bytes: XHighlightTriggers::HasHighlightTriggerChanged(void) const
struct S_v1;
struct XHighlightTriggers;
struct S_v1 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct XHighlightTriggers {
    long HasHighlightTriggerChanged(void) const;
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0xC];
    unsigned long m_18;
    char pad_1C[0x10];
    unsigned long m_2C;
    unsigned long m_30;
};
long XHighlightTriggers::HasHighlightTriggerChanged(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_8;
    if ((long)v1 != (long)m_18 || m_30 != m_2C) {
        return 1;
    }
    if (v1 != 0 && v1->m_5C == 0x1F000012) {
        return 1;
    }
    return 0;
}
