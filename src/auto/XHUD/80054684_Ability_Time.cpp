// @match Ability_Time__4XHUD
// 0x80054684, 64 bytes: XHUD::Ability_Time(void)
struct S_v1;
struct XHUD;
struct S_v1 {
    char pad_0[0x6C];
    float m_6C;
};
struct XHUD {
    static float Ability_Time(void);
    static long GetHudControl(long);
};
float XHUD::Ability_Time(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHUD::GetHudControl(0x10017);
    if (v1) {
        return v1->m_6C;
    }
    return -1.0f;
}
