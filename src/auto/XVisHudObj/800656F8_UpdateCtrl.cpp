// @match UpdateCtrl__10XVisHudObj
// 0x800656F8, 32 bytes: XVisHudObj::UpdateCtrl(void)
struct XVisHudObj;
struct XVisHudObj {
    void UpdateCtrl(void);
    void UpdateEffect(void);
};
void XVisHudObj::UpdateCtrl(void) {
    UpdateEffect();
}
