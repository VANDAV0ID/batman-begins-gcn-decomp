// @match _._25XTrigger_FX_Precipitation
// 0x80314128, 32 bytes: XTrigger_FX_Precipitation::~XTrigger_FX_Precipitation(void)
struct XTrigger;
struct XTrigger_FX_Precipitation;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_FX_Precipitation : XTrigger {
    ~XTrigger_FX_Precipitation(void);
};
XTrigger_FX_Precipitation::~XTrigger_FX_Precipitation(void) {
}
