// @match _._23XTrigger_Phs_BatcapeCol
// 0x8019E88C, 76 bytes: XTrigger_Phs_BatcapeCol::~XTrigger_Phs_BatcapeCol(void)
struct S_v1;
struct XTrigger;
struct XTrigger_Phs_BatcapeCol;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_BatcapeCol : XTrigger {
    ~XTrigger_Phs_BatcapeCol(void);
    virtual void vf_00C(void);
    char pad_C[0xF8];
    unsigned long m_104;
};
XTrigger_Phs_BatcapeCol::~XTrigger_Phs_BatcapeCol(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v1->m_C |= 16;
        m_104 = 0;
    }
}
