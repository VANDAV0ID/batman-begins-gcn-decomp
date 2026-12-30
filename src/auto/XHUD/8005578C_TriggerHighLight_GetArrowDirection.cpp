// @match TriggerHighLight_GetArrowDirection__4XHUD
// 0x8005578C, 60 bytes: XHUD::TriggerHighLight_GetArrowDirection(void)
struct S_v1;
struct XHUD;
struct S_v1 {
    char pad_0[0x9E4];
    unsigned char m_9E4;
};
struct XHUD {
    static unsigned char TriggerHighLight_GetArrowDirection(void);
    static long GetHudControl(long);
};
unsigned char XHUD::TriggerHighLight_GetArrowDirection(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHUD::GetHudControl(0x10013);
    if (v1) {
        return v1->m_9E4;
    }
    return 0;
}
