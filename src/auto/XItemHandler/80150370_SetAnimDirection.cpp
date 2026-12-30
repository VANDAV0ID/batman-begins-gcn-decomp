// @match SetAnimDirection__12XItemHandlerSc
// 0x80150370, 92 bytes: XItemHandler::SetAnimDirection(signed char)
struct S_XItemHandler_0;
struct S_v1;
struct S_v2;
struct XItemHandler;
struct S_XItemHandler_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1 {
    char pad_0[0x130];
    unsigned long m_130;
};
struct S_v2_base {
    char pad_0[0x28];
    float m_28;
    char pad_2C[0x10];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(float);
};
struct S_v2 : S_v2_base {
};
struct XItemHandler {
    void SetAnimDirection(signed char);
    S_XItemHandler_0 *m_0;
};
void XItemHandler::SetAnimDirection(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    float v3;
    v1 = (S_v1 *)m_0->m_144;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_130;
    if (v2 == 0) {
        return;
    }
    v3 = (float)__builtin_fabs(v2->m_28);
    if (a1 == 0) {
        v3 = -v3;
    }
    v2->vf_020(v3);
}
