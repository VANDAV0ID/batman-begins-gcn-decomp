// @match _._21XTrigger_FX_LensFlare
// 0x80314148, 32 bytes: XTrigger_FX_LensFlare::~XTrigger_FX_LensFlare(void)
struct XTrigger;
struct XTrigger_FX_LensFlare;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_FX_LensFlare : XTrigger {
    ~XTrigger_FX_LensFlare(void);
};
XTrigger_FX_LensFlare::~XTrigger_FX_LensFlare(void) {
}
