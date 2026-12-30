// @match CtrlProc__16XCtrlObjectStatsQ28XCtrlMes7eStdMeslUl
// 0x80057E50, 280 bytes: XCtrlObjectStats::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct SCtrlObjectStatsInit;
struct S_l12;
struct S_l8;
struct S_v1;
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlObjectStats;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct S_l12 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
};
struct S_l8 {
    signed char m_0;
    signed char m_1;
    unsigned char m_2;
    signed char m_3;
};
struct S_v1_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, long, long);
};
struct S_v1 : S_v1_base {
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlObjectStats {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(SCtrlObjectStatsInit *);
    void InitObjectDims(SCtrlObjectStatsInit *);
    unsigned long m_0;
    char pad_4[0x50];
    unsigned long m_54;
    char pad_58[0x138];
    unsigned long m_190;
    char pad_194[0x128];
    unsigned char m_2BC;
    char pad_2BD[0x3];
    unsigned long m_2C0;
};
long XCtrlObjectStats::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    S_l8 l8;
    S_l12 l12;
    S_v1 *v1;
    if (m_2BC != 0 && m_2C0 == a1) {
        v1 = (S_v1 *)m_54;
        if (v1) {
            v1->vf_02C(48, m_0, 0, 0);
        }
    }
    switch (a1) {
    case 35:
        InitialiseControls((SCtrlObjectStatsInit *)a3);
        if (a3) {
            InitObjectDims((SCtrlObjectStatsInit *)a3);
        }
        return 1;
    case 0:
        l8.m_0 = -128;
        l8.m_1 = -128;
        l8.m_2 = a1;
        l8.m_3 = -128;
        m_190 = *(unsigned long *)((char *)&l8 + 0);
        break;
    case 1:
        l12.m_0 = -128;
        l12.m_1 = -128;
        l12.m_2 = -128;
        l12.m_3 = -128;
        m_190 = *(unsigned long *)((char *)&l12 + 0);
    }
    return ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
