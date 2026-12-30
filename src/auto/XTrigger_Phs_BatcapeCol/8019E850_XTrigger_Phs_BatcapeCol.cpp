// @match __23XTrigger_Phs_BatcapeCol
// 0x8019E850, 60 bytes: XTrigger_Phs_BatcapeCol::XTrigger_Phs_BatcapeCol(void)
struct XTrigger;
struct XTrigger_Phs_BatcapeCol;
struct XTrigger {
    XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_BatcapeCol : XTrigger {
    XTrigger_Phs_BatcapeCol(void);
    virtual void vf_00C(void);
};
XTrigger_Phs_BatcapeCol::XTrigger_Phs_BatcapeCol(void) {
}
