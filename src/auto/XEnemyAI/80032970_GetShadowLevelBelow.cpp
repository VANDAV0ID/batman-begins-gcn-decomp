// @match GetShadowLevelBelow__8XEnemyAIUcRf
// 0x80032970, 92 bytes: XEnemyAI::GetShadowLevelBelow(unsigned char, float &)
struct S_v2;
struct XEnemyAI;
struct S_v2 {
    char pad_0[0xB8];
    float m_B8;
    char pad_BC[0x4C];
    float m_108;
    char pad_10C[0xBC];
    unsigned char m_1C8;
};
struct XEnemyAI {
    long GetShadowLevelBelow(unsigned char, float &);
};
long XEnemyAI::GetShadowLevelBelow(unsigned char a1, float &a2) {
    float v1;
    S_v2 *v2;
    unsigned char v3;
    float v4;
    v1 = -3.4028235e+38f;
    v2 = (S_v2 *)((char *)this + a1 * 376);
    v3 = v2->m_1C8;
    if ((v3 & 1)) {
        v1 = v2->m_B8;
    }
    if ((v3 & 2)) {
        v4 = v2->m_108;
        if (v4 > v1) {
            v1 = v4;
        }
    }
    if (v1 == -3.4028235e+38f) {
        return 0;
    }
    *(float *)(char *)&a2 = v1;
    return 1;
}
