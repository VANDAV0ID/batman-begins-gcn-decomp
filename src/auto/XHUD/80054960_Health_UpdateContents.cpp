// @match Health_UpdateContents__4XHUDllSc
// 0x80054960, 136 bytes: XHUD::Health_UpdateContents(long, long, signed char)
struct XCtrlBatHealth;
struct XHUD;
struct XCtrlBatHealth {
    void SetHealth(float);
};
struct XHUD {
    static void Health_UpdateContents(long, long, signed char);
    static long GetHudControl(long);
};
void XHUD::Health_UpdateContents(long a1, long a2, signed char a3) {
    XCtrlBatHealth *v1;
    double v2;
    v1 = (XCtrlBatHealth *)XHUD::GetHudControl(0x10003);
    if (v1 == 0) {
        return;
    }
    v2 = (double)a1;
    v1->SetHealth((float)v2 / (float)(double)a2);
}
