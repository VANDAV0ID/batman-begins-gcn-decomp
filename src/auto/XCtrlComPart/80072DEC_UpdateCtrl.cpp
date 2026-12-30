// @match UpdateCtrl__12XCtrlComPart
// 0x80072DEC, 300 bytes: XCtrlComPart::UpdateCtrl(void)
struct S_v3;
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XTimeStore;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct S_v3_base {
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
    virtual void vf_02C(void);
    virtual long vf_030(long);
};
struct S_v3 : S_v3_base {
};
struct XCtrlComPart {
    void UpdateCtrl(void);
    char pad_0[0x54];
    XCtrlCommunicator *m_54;
    char pad_58[0x3C];
    float m_94;
    char pad_98[0x8];
    unsigned long m_A0;
    unsigned long m_A4;
    unsigned long m_A8;
};
struct XCtrlCommunicator_base {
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
    virtual void vf_02C(void);
    virtual long DynamicCast(eCtrlTypes::eControlTypes);
};
struct XCtrlCommunicator : XCtrlCommunicator_base {
    void ComFinishedTeletyping(XCtrlComPart *);
    void ComTimedOut(XCtrlComPart *);
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlComPart::UpdateCtrl(void) {
    unsigned long v1;
    XTimeStore *v2;
    S_v3 *v3;
    XTimeStore *v4;
    XCtrlCommunicator *v5;
    v1 = m_A0;
    if (v1 != 2) {
        if ((long)v1 <= 2) {
            return;
        }
        if (v1 == 3) {
            goto L9;
        }
        return;
    }
    v2 = (XTimeStore *)((char *)this + 148);
    if (m_94 <= 0.0f) {
        m_A0 = 3;
        m_94 = 5.0f;
        m_A4 = m_A8;
        v3 = (S_v3 *)m_54;
        if (v3 == 0) {
            return;
        }
        if (v3->vf_030(53) == 0) {
            return;
        }
        m_54->ComFinishedTeletyping(this);
        return;
    }
    v2->IncTime(-1.0f);
    return;
L9:;
    v4 = (XTimeStore *)((char *)this + 148);
    if (m_94 <= 0.0f) {
        m_A0 = 1;
        v5 = m_54;
        if (v5 == 0) {
            return;
        }
        if (v5->DynamicCast((eCtrlTypes::eControlTypes)53) == 0) {
            return;
        }
        m_54->ComTimedOut(this);
        return;
    }
    v4->IncTime(-1.0f);
}
