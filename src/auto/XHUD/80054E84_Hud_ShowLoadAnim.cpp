// @match Hud_ShowLoadAnim__4XHUDSc
// 0x80054E84, 96 bytes: XHUD::Hud_ShowLoadAnim(signed char)
struct XCtrlLoadAnim;
struct XHUD;
struct XCtrlLoadAnim {
    void ShowLoadAnim(signed char);
    void SetLoadPercentage(float);
};
struct XHUD {
    static void Hud_ShowLoadAnim(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::Hud_ShowLoadAnim(signed char a1) {
    unsigned long v1;
    XCtrlLoadAnim *v2;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlLoadAnim *)(v1 + 29232);
    if (v2 == 0) {
        return;
    }
    v2->ShowLoadAnim(a1);
    if (a1) {
        return;
    }
    v2->SetLoadPercentage(0.0f);
}
