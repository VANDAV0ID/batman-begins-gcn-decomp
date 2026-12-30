// @match UpdateEffect__10XVisHudObj
// 0x800658F8, 68 bytes: XVisHudObj::UpdateEffect(void)
struct XVisHudObj;
struct XVisHudObj {
    void UpdateEffect(void);
    long GetCurrentEffect(void);
    void UpdateFade(void);
};
void XVisHudObj::UpdateEffect(void) {
    long v1;
    v1 = GetCurrentEffect();
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    UpdateFade();
}
