// @match _._23XItemHandler_PhysicsCar
// 0x80118AF0, 260 bytes: XItemHandler_PhysicsCar::~XItemHandler_PhysicsCar(void)
struct EXBaseGamePad;
struct EXItem;
struct EXItemPhysics;
struct EXSoundTag;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XItemHandler;
struct XItemHandler_PhysicsCar;
struct EXBaseGamePad {
    static unsigned long m_pGamePad;
};
struct EXItem {
    void SetItemPhysics(EXItemPhysics *);
};
struct EXSoundTag {
    void RemoveAll(signed char) const;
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
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    char pad_0[0x280];
    unsigned char m_280;
    unsigned char m_281;
};
struct S_v3_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long);
};
struct S_v3 : S_v3_base {
};
struct S_v5_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long);
};
struct S_v5 : S_v5_base {
};
struct XItemHandler {
    ~XItemHandler(void);
    EXItem *m_0;
    virtual void vf_008(void);
};
struct XItemHandler_PhysicsCar : XItemHandler {
    ~XItemHandler_PhysicsCar(void);
    virtual void vf_00C(void);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0xEC];
    unsigned long m_4D0;
    char pad_4D4[0x4C];
    unsigned long m_520;
    unsigned long m_524;
};
XItemHandler_PhysicsCar::~XItemHandler_PhysicsCar(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    S_v5 *v5;
    unsigned long v6;
    v1 = (S_v1 *)m_3E0;
    delete v1;
    m_3E0 = 0;
    v2 = (S_v2 *)EXBaseGamePad::m_pGamePad;
    v2->m_281 = 0;
    v2->m_280 = 0;
    ((EXSoundTag *)((char *)this + 984))->RemoveAll(1);
    v3 = (S_v3 *)m_520;
    if (v3) {
        v4 = m_4D0;
        if (v4) {
            if (v4 != 2) {
                v3->vf_014(3);
            }
            m_520 = 0;
        }
    }
    v5 = (S_v5 *)m_524;
    if (v5) {
        v6 = m_4D0;
        if (v6) {
            if (v6 == 2) {
                v5->vf_014(3);
            }
            m_524 = 0;
        }
    }
    m_0->SetItemPhysics(0);
}
