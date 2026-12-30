// @match Hud_SetLoadPercentage__4XHUDf
// 0x80054EE4, 52 bytes: XHUD::Hud_SetLoadPercentage(float)
struct XCtrlLoadAnim;
struct XHUD;
struct XCtrlLoadAnim {
    void SetLoadPercentage(float);
};
struct XHUD {
    static void Hud_SetLoadPercentage(float);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::Hud_SetLoadPercentage(float a1) {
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
    v2->SetLoadPercentage(a1);
}
