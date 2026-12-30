// @match __21XItemPhysics_RopeBase
// 0x800B0F50, 248 bytes: XItemPhysics_RopeBase::XItemPhysics_RopeBase(void)
struct EXGeoEntity_InfoArray;
struct XItemPhysics;
struct XItemPhysics_RopeBase;
struct XRopeConstraint;
struct XRopePoint;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *> {
    long Add(XItemPhysics_RopeBase *, int);
    long m_0[4];
};
template <> struct EXDataArray<XRopeConstraint, XRopeConstraint &> {
    EXDataArray(void) { Init(0, -1); }
    void Init(int, int);
    void SetSize(int, int);
    long m_0[1];
};
template <> struct EXDataArray<XRopePoint, XRopePoint &> {
    EXDataArray(void) { Init(0, -1); }
    void Init(int, int);
    void SetSize(int, int);
    long m_0[1];
};
struct EXGeoEntity_InfoArray {
    EXGeoEntity_InfoArray(void);
    long m_0[1];
};
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_RopeBase : XItemPhysics {
    XItemPhysics_RopeBase(void);
    virtual void vf_00C(void);
    char pad_10[0x1F8];
    unsigned long m_208;
    unsigned long m_20C;
    unsigned long m_210;
    unsigned long m_214;
    unsigned long m_218;
    unsigned long m_21C;
    unsigned long m_220;
    float m_224;
    float m_228;
    unsigned char m_22C;
    unsigned char m_22D;
    char pad_22E[0x2];
    EXDataArray<XRopePoint, XRopePoint &> m_230;
    char pad_234[0xC];
    EXDataArray<XRopeConstraint, XRopeConstraint &> m_240;
    char pad_244[0xC];
    EXGeoEntity_InfoArray m_250;
    char pad_254[0x54];
    unsigned long m_2A8;
    float m_2AC;
    float m_2B0;
};
extern "C" EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *> gMapRopes;
XItemPhysics_RopeBase::XItemPhysics_RopeBase(void) {
    gMapRopes.Add(this, 1);
    m_208 = 0;
    m_20C = 0;
    m_210 = 0;
    m_214 = 0;
    m_218 = 0;
    m_21C = 0;
    m_220 = 1;
    m_224 = 0.0f;
    m_228 = 0.0f;
    m_22C = 0;
    m_22D = 0;
    m_2A8 = 0;
    m_2AC = 1.0f;
    ((EXDataArray<XRopePoint, XRopePoint &> *)((char *)this + 560))->SetSize(0, -1);
    ((EXDataArray<XRopeConstraint, XRopeConstraint &> *)((char *)this + 576))->SetSize(0, -1);
    m_2B0 = 0.0f;
}
