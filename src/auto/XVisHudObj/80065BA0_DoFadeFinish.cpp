// @match DoFadeFinish__10XVisHudObj
// 0x80065BA0, 32 bytes: XVisHudObj::DoFadeFinish(void)
struct XVisHudObj;
struct XVisHudObj {
    void DoFadeFinish(void);
    void FastFadeFinish(void);
};
void XVisHudObj::DoFadeFinish(void) {
    FastFadeFinish();
}
