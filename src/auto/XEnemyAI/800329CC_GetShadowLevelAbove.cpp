// @match GetShadowLevelAbove__8XEnemyAIUcRf
// 0x800329CC, 92 bytes: XEnemyAI::GetShadowLevelAbove(unsigned char, float &)
struct S_v2;
struct XEnemyAI;
struct S_v2 {
    char pad_0[0x158];
    float m_158;
    char pad_15C[0x4C];
    float m_1A8;
    char pad_1AC[0x1C];
    unsigned char m_1C8;
};
struct XEnemyAI {
    long GetShadowLevelAbove(unsigned char, float &);
};
long XEnemyAI::GetShadowLevelAbove(unsigned char a1, float &a2) {
    float v1;
    S_v2 *v2;
    unsigned char v3;
    float v4;
    v1 = 3.4028235e+38f;
    v2 = (S_v2 *)((char *)this + a1 * 376);
    v3 = v2->m_1C8;
    if ((v3 & 4)) {
        v1 = v2->m_158;
    }
    if ((v3 & 8)) {
        v4 = v2->m_1A8;
        if (v4 < v1) {
            v1 = v4;
        }
    }
    if (v1 == 3.4028235e+38f) {
        return 0;
    }
    *(float *)(char *)&a2 = v1;
    return 1;
}
