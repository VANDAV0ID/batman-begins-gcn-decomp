// @match __10EXItemCtrlUl
// 0x80226C3C, 124 bytes: EXItemCtrl::EXItemCtrl(unsigned long)
struct EXItemCtrl;
struct S_EXItemCtrl_2C;
struct S_EXItemCtrl_34;
struct S_v1;
struct S_EXItemCtrl_2C {
    float m_0;
};
struct S_EXItemCtrl_34 {
    float m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct EXItemCtrl {
    EXItemCtrl(unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0xC];
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    float m_24;
    float m_28;
    S_EXItemCtrl_2C *m_2C;
    char pad_30[0x4];
    S_EXItemCtrl_34 *m_34;
    char pad_38[0x4];
    virtual void vf_008(void);
};
EXItemCtrl::EXItemCtrl(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 8);
    v1->m_C = 0;
    v1->m_8 = -1;
    m_2C = (S_EXItemCtrl_2C *)((char *)this + 48);
    m_34 = (S_EXItemCtrl_34 *)((char *)this + 56);
    m_1C = 0;
    m_8 = 0;
    v1->m_4 = a1;
    v1->m_8 = -1;
    m_1C = 0;
    m_24 = 0.0f;
    m_18 = 0;
    m_20 = 0;
    m_2C->m_0 = 1.0f;
    m_34->m_0 = 0.0f;
    m_28 = 1.0f;
}
