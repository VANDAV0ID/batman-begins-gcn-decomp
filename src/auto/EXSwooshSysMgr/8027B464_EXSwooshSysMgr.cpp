// @match __14EXSwooshSysMgr
// 0x8027B464, 104 bytes: EXSwooshSysMgr::EXSwooshSysMgr(void)
struct EXSwooshSysData;
struct EXSwooshSysMgr;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    void Init(int, int);
    void SetSize(int, int);
};
struct EXSwooshSysMgr_base {
    virtual void vf_008(void);
};
struct EXSwooshSysMgr : EXSwooshSysMgr_base {
    EXSwooshSysMgr(void);
    char pad_4[0x10];
    unsigned char m_14;
    unsigned char m_15;
    virtual void vf_00C(void);
};
EXSwooshSysMgr::EXSwooshSysMgr(void) {
    ((EXDataArray<EXSwooshSysData, EXSwooshSysData &> *)((char *)this + 4))->Init(0, -1);
    ((EXDataArray<EXSwooshSysData, EXSwooshSysData &> *)((char *)this + 4))->SetSize(0, 40);
    m_15 = 0;
    m_14 = 0;
}
