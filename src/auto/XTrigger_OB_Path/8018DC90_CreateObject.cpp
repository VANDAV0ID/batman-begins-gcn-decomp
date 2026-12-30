// @match CreateObject__16XTrigger_OB_Path
// 0x8018DC90, 188 bytes: XTrigger_OB_Path::CreateObject(void)
struct EXRuntimeClass;
struct S_v1;
struct S_v2;
struct XItemHandler_PathTrigger;
struct XItemPhysics_Path;
struct XTrigger;
struct XTrigger_OB_Path;
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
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
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
};
struct S_v2 : S_v2_base {
};
struct XItemHandler_PathTrigger {
    static char classXItemHandler_PathTrigger[];
};
struct XItemPhysics_Path {
    static char classXItemPhysics_Path[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_OB_Path {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_OB_Path::CreateObject(void) {
    S_v1 *v1;
    S_v2 *v2;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_PathTrigger::classXItemHandler_PathTrigger, (EXRuntimeClass *)XItemPhysics_Path::classXItemPhysics_Path, 0, 0, 0);
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    v2->vf_0A4();
    if ((float)(double)(long)m_7C * 0.1f == 0.0f) {
        return;
    }
    ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
}
