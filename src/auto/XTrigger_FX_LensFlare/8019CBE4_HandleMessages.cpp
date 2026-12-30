// @match HandleMessages__21XTrigger_FX_LensFlareUl
// 0x8019CBE4, 64 bytes: XTrigger_FX_LensFlare::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_FX_LensFlare;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_FX_LensFlare {
    long HandleMessages(unsigned long);
};
long XTrigger_FX_LensFlare::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    if ((unsigned short)a1 == 0) {
        return 2;
    }
    return 3;
}
