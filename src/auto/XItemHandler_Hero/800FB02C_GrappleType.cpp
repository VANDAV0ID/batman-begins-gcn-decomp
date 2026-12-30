// @match GrappleType__17XItemHandler_Hero
// 0x800FB02C, 128 bytes: XItemHandler_Hero::GrappleType(void)
struct S_XItemHandler_Hero_1BB0;
struct S_v2;
struct XItemHandler_Hero;
struct S_XItemHandler_Hero_1BB0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x30];
    unsigned long m_90;
};
struct XItemHandler_Hero {
    long GrappleType(void);
    char pad_0[0x1BB0];
    S_XItemHandler_Hero_1BB0 *m_1BB0;
};
long XItemHandler_Hero::GrappleType(void) {
    unsigned long v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = 0;
    v2 = (S_v2 *)m_1BB0->m_154;
    if (v2->m_5C == 0x1F000044) {
        v3 = v2->m_90;
        if ((v3 & 0xFFFF0000) == 0x41440000 && (unsigned short)v3 != 0) {
            v1 = v3;
        }
    }
    if (v1 != 0x41440002) {
        if (v1 == 0x41440003) {
            goto L8;
        }
        goto L9;
    }
    return 1;
L8:;
    return 2;
L9:;
    return 0;
}
