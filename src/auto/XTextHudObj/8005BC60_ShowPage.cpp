// @match ShowPage__11XTextHudObj
// 0x8005BC60, 96 bytes: XTextHudObj::ShowPage(void)
struct XEffectMng;
struct XEffectorStack;
struct XTextHudObj;
struct XEffectMng {
    void Enable(signed char);
};
struct XEffectorStack {
    void CallProcessBegin(void);
};
struct XTextHudObj {
    long ShowPage(void);
    void SetTextState(long);
    unsigned char m_0;
};
long XTextHudObj::ShowPage(void) {
    if (m_0 == 0) {
        return 0;
    }
    ((XEffectMng *)((char *)this + 108))->Enable(1);
    ((XEffectorStack *)((char *)this + 140))->CallProcessBegin();
    SetTextState(1);
    return 1;
}
