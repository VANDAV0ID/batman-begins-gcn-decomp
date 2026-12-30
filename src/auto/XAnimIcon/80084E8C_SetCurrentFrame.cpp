// @match SetCurrentFrame__9XAnimIconl
// 0x80084E8C, 112 bytes: XAnimIcon::SetCurrentFrame(long)
struct S_v3;
struct XAnimIcon;
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XAnimIcon {
    long SetCurrentFrame(long);
    char pad_0[0x18];
    float m_18;
    float m_1C;
    float m_20;
    float m_24;
    char pad_28[0xC];
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
    unsigned long m_44;
};
long XAnimIcon::SetCurrentFrame(long a1) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    if (a1 <= (long)m_40 && a1 >= (long)m_3C) {
        v1 = m_34;
        if (v1 != 0 && a1 < (long)m_38) {
            goto L5;
        }
    }
    return 0;
L5:;
    m_44 = a1;
    v2 = a1 << 4;
    v3 = (S_v3 *)(v2 + v1);
    m_18 = *(float *)(v2 + v1);
    m_1C = v3->m_4;
    m_20 = v3->m_8;
    m_24 = v3->m_C;
    return 1;
}
