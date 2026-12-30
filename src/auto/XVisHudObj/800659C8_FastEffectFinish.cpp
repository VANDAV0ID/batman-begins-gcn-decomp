// @match FastEffectFinish__10XVisHudObj
// 0x800659C8, 60 bytes: XVisHudObj::FastEffectFinish(void)
struct XVisHudObj;
struct XVisHudObj {
    void FastEffectFinish(void);
    void FastFadeFinish(void);
    long GetEffectState(void);
};
void XVisHudObj::FastEffectFinish(void) {
    if (GetEffectState() != 1) {
        return;
    }
    FastFadeFinish();
}
