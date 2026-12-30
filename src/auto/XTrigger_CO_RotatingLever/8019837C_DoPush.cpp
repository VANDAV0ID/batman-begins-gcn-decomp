// @match DoPush__25XTrigger_CO_RotatingLeverR8EXVector
// 0x8019837C, 96 bytes: XTrigger_CO_RotatingLever::DoPush(EXVector &)
struct EXVector;
struct S_XTrigger_CO_RotatingLever_104;
struct S_l8;
struct S_v1;
struct XTrigger_CO_RotatingLever;
struct EXVector {
    EXVector &operator=(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XTrigger_CO_RotatingLever_104 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1_base {
    char pad_0[0x4];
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(char *);
};
struct S_v1 : S_v1_base {
};
struct XTrigger_CO_RotatingLever {
    void DoPush(EXVector &);
    char pad_0[0x104];
    S_XTrigger_CO_RotatingLever_104 *m_104;
};
void XTrigger_CO_RotatingLever::DoPush(EXVector &a1) {
    S_l8 l8;
    S_v1 *v1;
    *(EXVector *)&l8 = a1;
    v1 = (S_v1 *)m_104->m_14C;
    v1->vf_09C((char *)&l8);
}
