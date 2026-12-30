// @match DoUpdate__22XItemHandler_Footprint
// 0x8001D580, 124 bytes: XItemHandler_Footprint::DoUpdate(void)
struct S_v3;
struct S_v5;
struct S_v7;
struct S_v8;
struct XItemHandler_Footprint;
struct S_v3 {
    char pad_0[0xC];
    short m_C;
};
struct S_v5 {
    char pad_0[0x68];
    short m_68;
};
struct S_v7 {
    char pad_0[0x50];
    float m_50;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Footprint {
    long DoUpdate(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    float m_3E8;
    float m_3EC;
};
long XItemHandler_Footprint::DoUpdate(void) {
    float v1;
    float v2;
    S_v3 *v3;
    float v4;
    S_v5 *v5;
    unsigned short v6;
    S_v7 *v7;
    S_v8 *v8;
    v1 = m_3E8;
    v2 = v1 - 0.016666668f;
    m_3E8 = v2;
    if (v2 <= 0.0f) {
        v3 = (S_v3 *)m_0;
        v3->m_C |= 16;
    } else {
        v4 = m_3EC;
        v5 = (S_v5 *)m_0;
        v6 = v5->m_68;
        v5->m_68 = v6 | 2;
        v7 = (S_v7 *)m_0;
        v8 = (S_v8 *)((char *)v7 + 80);
        v7->m_50 = 1.0f;
        v8->m_4 = 1.0f;
        v8->m_8 = 1.0f;
        v8->m_C = v2 / v4;
    }
    return 1;
}
