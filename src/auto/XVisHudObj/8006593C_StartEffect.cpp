// @match StartEffect__10XVisHudObjlPv
// 0x8006593C, 92 bytes: XVisHudObj::StartEffect(long, void *)
struct XVisHudObj;
struct XVisHudObj {
    long StartEffect(long, void *);
    long IsDoingEffect(void);
    long StartFade(void *);
};
long XVisHudObj::StartEffect(long a1, void *a2) {
    long ret;
    if (IsDoingEffect()) {
        return 0;
    }
    ret = 0;
    if (a1 == 1) {
        ret = StartFade(a2);
    }
    return ret;
}
