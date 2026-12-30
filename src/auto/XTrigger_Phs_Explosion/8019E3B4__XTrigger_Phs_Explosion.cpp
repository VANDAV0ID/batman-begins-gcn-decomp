// @match _._22XTrigger_Phs_Explosion
// 0x8019E3B4, 48 bytes: XTrigger_Phs_Explosion::~XTrigger_Phs_Explosion(void)
struct XTrigger;
struct XTrigger_Phs_Explosion;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_Explosion : XTrigger {
    ~XTrigger_Phs_Explosion(void);
    virtual void vf_00C(void);
};
XTrigger_Phs_Explosion::~XTrigger_Phs_Explosion(void) {
}
