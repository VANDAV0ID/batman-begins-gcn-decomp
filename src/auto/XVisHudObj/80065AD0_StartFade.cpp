// @match StartFade__10XVisHudObjPv
// 0x80065AD0, 72 bytes: XVisHudObj::StartFade(void *)
struct XVisBaseData;
struct XVisHudObj;
struct XVisHudObj {
    long StartFade(void *);
    void SetEffectData(XVisBaseData *, long);
    void SetEffectState(long);
};
long XVisHudObj::StartFade(void *a1) {
    if (a1) {
        SetEffectData((XVisBaseData *)a1, 1);
        SetEffectState(1);
    }
    return 1;
}
