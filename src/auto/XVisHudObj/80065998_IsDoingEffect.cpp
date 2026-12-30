// @match IsDoingEffect__10XVisHudObj
// 0x80065998, 48 bytes: XVisHudObj::IsDoingEffect(void)
struct XVisHudObj;
struct XVisHudObj {
    long IsDoingEffect(void);
    long GetEffectState(void);
};
long XVisHudObj::IsDoingEffect(void) {
    if (GetEffectState() == 0) {
        return 0;
    }
    return 1;
}
