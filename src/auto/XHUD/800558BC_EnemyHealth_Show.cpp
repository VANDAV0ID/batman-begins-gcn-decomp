// @match EnemyHealth_Show__4XHUDScll
// 0x800558BC, 84 bytes: XHUD::EnemyHealth_Show(signed char, long, long)
struct XCtrlTriggerHighLight;
struct XHUD;
struct XCtrlTriggerHighLight {
    void ShowEnemyHealth(signed char, long, long);
};
struct XHUD {
    static void EnemyHealth_Show(signed char, long, long);
    static long GetHudControl(long);
};
void XHUD::EnemyHealth_Show(signed char a1, long a2, long a3) {
    XCtrlTriggerHighLight *v1;
    v1 = (XCtrlTriggerHighLight *)XHUD::GetHudControl(0x10013);
    if (v1 == 0) {
        return;
    }
    v1->ShowEnemyHealth(a1, a2, a3);
}
