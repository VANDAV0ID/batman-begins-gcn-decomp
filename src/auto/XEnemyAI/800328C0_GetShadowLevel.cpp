// @match GetShadowLevel__8XEnemyAIUcUcRf
// 0x800328C0, 176 bytes: XEnemyAI::GetShadowLevel(unsigned char, unsigned char, float &)
struct S_v2;
struct S_v3;
struct S_v5;
struct XEnemyAI;
struct S_v2 {
    char pad_0[0xB8];
    float m_B8;
    char pad_BC[0x10C];
    unsigned char m_1C8;
};
struct S_v3 {
    char pad_0[0x108];
    float m_108;
    char pad_10C[0x4C];
    float m_158;
    char pad_15C[0x6C];
    unsigned char m_1C8;
};
struct S_v5 {
    char pad_0[0x1A8];
    float m_1A8;
    char pad_1AC[0x1C];
    unsigned char m_1C8;
};
struct XEnemyAI {
    long GetShadowLevel(unsigned char, unsigned char, float &);
};
long XEnemyAI::GetShadowLevel(unsigned char a1, unsigned char a2, float &a3) {
    float v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned char v4;
    S_v5 *v5;
    v1 = 3.4028235e+38f;
    switch (a2) {
    case 0:
        v2 = (S_v2 *)((char *)this + a1 * 376);
        if ((v2->m_1C8 & 1) == 0) {
            break;
        }
        v1 = v2->m_B8;
        break;
    case 1:
        v3 = (S_v3 *)((char *)this + a1 * 376);
        v4 = v3->m_1C8;
        if ((v4 & 2)) {
            v1 = v3->m_108;
            break;
        }
        if ((v4 & 4) == 0) {
            break;
        }
        v1 = v3->m_158;
        break;
    case 2:
        v5 = (S_v5 *)((char *)this + a1 * 376);
        if ((v5->m_1C8 & 8) == 0) {
            break;
        }
        v1 = v5->m_1A8;
    }
    if (v1 == 3.4028235e+38f) {
        return 0;
    }
    *(float *)(char *)&a3 = v1;
    return 1;
}
