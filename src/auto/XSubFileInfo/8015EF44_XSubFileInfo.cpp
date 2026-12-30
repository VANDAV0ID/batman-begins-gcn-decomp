// @match __12XSubFileInfo
// 0x8015EF44, 100 bytes: XSubFileInfo::XSubFileInfo(void)
struct S_v2;
struct S_v3;
struct S_w3;
struct XSubFileInfo;
struct S_e0 { S_e0(void) { m_0 = 0; } unsigned long m_0; };
struct S_v2 {
    unsigned long m_0;
};
struct S_v3 {
    unsigned long m_0;
};
struct XSubFileInfo {
    XSubFileInfo(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    S_e0 m_18[4];
    unsigned long m_28;
};
XSubFileInfo::XSubFileInfo(void) {
    long v5;
    m_28 = 0;
    m_10 = 0;
    v5 = 3;
    while (v5 >= 0) {
        ((S_v3 *)((char *)((char *)this + 36) + -12))[v5].m_0 = 0;
        v5 = v5 + -1;
    }
    m_C = 0;
    m_8 = 0;
    m_28 = 0;
    m_14 = 0;
}
