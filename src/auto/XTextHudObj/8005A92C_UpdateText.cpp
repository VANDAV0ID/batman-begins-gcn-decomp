// @match UpdateText__11XTextHudObj
// 0x8005A92C, 104 bytes: XTextHudObj::UpdateText(void)
struct XEffectMng;
struct XTextHudObj;
struct XEffectMng {
    long Update(void);
};
struct XTextHudObj_base {
    char pad_0[0xBC];
    virtual void vf_008(void);
    virtual void TextEffectFinished(void);
};
struct XTextHudObj : XTextHudObj_base {
    void UpdateText(void);
    void SetTextState(long);
    long GetTextState(void);
};
void XTextHudObj::UpdateText(void) {
    if (((XEffectMng *)((char *)this + 108))->Update() == 0) {
        return;
    }
    if (GetTextState() != 1) {
        return;
    }
    SetTextState(0);
    TextEffectFinished();
}
