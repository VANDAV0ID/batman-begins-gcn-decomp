// @match Radar_Gamescript_Lock__4XHUDSc
// 0x80055998, 100 bytes: XHUD::Radar_Gamescript_Lock(signed char)
struct S_v1;
struct XCtrlRadar;
struct XHUD;
struct S_v1 {
    char pad_0[0x541];
    unsigned char m_541;
};
struct XCtrlRadar {
    void ClearReactions(void);
};
struct XHUD {
    static void Radar_Gamescript_Lock(signed char);
    static long GetHudControl(long);
};
void XHUD::Radar_Gamescript_Lock(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XHUD::GetHudControl(0x10014);
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->m_541 = 1;
        ((XCtrlRadar *)v1)->ClearReactions();
        return;
    }
    v1->m_541 = a1;
    ((XCtrlRadar *)v1)->ClearReactions();
}
