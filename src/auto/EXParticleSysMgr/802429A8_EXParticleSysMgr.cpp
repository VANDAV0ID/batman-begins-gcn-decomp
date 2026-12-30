// @match __16EXParticleSysMgr
// 0x802429A8, 188 bytes: EXParticleSysMgr::EXParticleSysMgr(void)
struct EXCustomPSysData;
struct EXParticleSysData;
struct EXParticleSysMgr;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXCustomPSysData, EXCustomPSysData &> {
    void Init(int, int);
    void SetSize(int, int);
};
template <> struct EXDataArray<EXParticleSysData, EXParticleSysData &> {
    void Init(int, int);
    void SetSize(int, int);
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct EXParticleSysMgr_base {
    virtual void vf_008(void);
};
struct EXParticleSysMgr : EXParticleSysMgr_base {
    EXParticleSysMgr(void);
    char pad_4[0x24];
    float m_28;
    char pad_2C[0xC];
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3A;
    unsigned char m_3B;
    unsigned long m_3C;
    virtual void vf_00C(void);
};
EXParticleSysMgr::EXParticleSysMgr(void) {
    S_v1 *v1;
    ((EXDataArray<EXParticleSysData, EXParticleSysData &> *)((char *)this + 4))->Init(0, -1);
    ((EXDataArray<EXCustomPSysData, EXCustomPSysData &> *)((char *)this + 20))->Init(0, -1);
    ((EXDataArray<EXParticleSysData, EXParticleSysData &> *)((char *)this + 4))->SetSize(0, 40);
    ((EXDataArray<EXCustomPSysData, EXCustomPSysData &> *)((char *)this + 20))->SetSize(0, 20);
    m_38 = 1;
    v1 = (S_v1 *)((char *)this + 40);
    m_39 = 0;
    m_3B = 0;
    m_3A = 0;
    m_28 = 1.0f;
    v1->m_4 = 1.0f;
    v1->m_8 = 1.0f;
    v1->m_C = 1.0f;
    m_3C = 0;
}
