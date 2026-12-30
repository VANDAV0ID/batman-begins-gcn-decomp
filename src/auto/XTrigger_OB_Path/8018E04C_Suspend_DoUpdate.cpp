// @match Suspend_DoUpdate__16XTrigger_OB_Path
// 0x8018E04C, 120 bytes: XTrigger_OB_Path::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_OB_Path;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_OB_Path_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_OB_Path : XTrigger_OB_Path_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
};
long XTrigger_OB_Path::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) {
        CreateObject();
        return 2;
    }
    return 3;
}
