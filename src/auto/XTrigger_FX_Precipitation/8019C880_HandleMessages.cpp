// @match HandleMessages__25XTrigger_FX_PrecipitationUl
// 0x8019C880, 64 bytes: XTrigger_FX_Precipitation::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_FX_Precipitation;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_FX_Precipitation {
    long HandleMessages(unsigned long);
};
long XTrigger_FX_Precipitation::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    if ((unsigned short)a1 == 0) {
        return 2;
    }
    return 3;
}
