// @match _._16XTrigger_OB_Rope
// 0x80193658, 148 bytes: XTrigger_OB_Rope::~XTrigger_OB_Rope(void)
struct S_v2;
struct XTrigger;
struct XTrigger_OB_Rope;
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_OB_Rope : XTrigger {
    ~XTrigger_OB_Rope(void);
    virtual void vf_00C(void);
    char pad_C[0x5C];
    unsigned long m_68;
    char pad_6C[0x98];
    unsigned long m_104;
};
XTrigger_OB_Rope::~XTrigger_OB_Rope(void) {
    long v1;
    S_v2 *v2;
    v1 = 1;
    if ((m_68 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = (S_v2 *)m_104;
        if (v2) {
            v2->vf_008(3);
            m_104 = 0;
        }
        m_68 &= -4097;
    }
}
