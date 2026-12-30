// @match BaseOnWaterCollision__15XDynamicCmdBaseP17SDynamicWaterInfo
// 0x800A9158, 92 bytes: XDynamicCmdBase::BaseOnWaterCollision(SDynamicWaterInfo *)
struct SDynamicWaterInfo;
struct XDynamicCmdBase;
struct SDynamicWaterInfo_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
};
struct SDynamicWaterInfo : SDynamicWaterInfo_base {
};
struct XDynamicCmdBase {
    static void BaseOnWaterCollision(SDynamicWaterInfo *);
    void BaseActivateCommand(void);
};
void XDynamicCmdBase::BaseOnWaterCollision(SDynamicWaterInfo *a1) {
    long v1;
    a1->vf_02C();
    v1 = 1;
    if ((a1->m_4 & 256) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    ((XDynamicCmdBase *)a1)->BaseActivateCommand();
}
