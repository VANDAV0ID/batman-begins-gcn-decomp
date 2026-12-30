// @match InitInstance__9EXBaseApp
// 0x801C5220, 328 bytes: EXBaseApp::InitInstance(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct S_at1;
struct S_at2;
struct S_at3;
struct S_at4;
struct S_at5;
struct S_at6;
struct S_at7;
struct S_at8;
struct S_v1;
struct EXBaseApp_base {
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual long InitWatcher(void);
};
struct EXBaseApp : EXBaseApp_base {
    long InitInstance(void);
};
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct S_at1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_at2 {
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_at3 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_at4 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_at5 {
    char pad_0[0x34];
    unsigned long m_34;
};
struct S_at6 {
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_at7 {
    char pad_0[0x40];
    unsigned long m_40;
};
struct S_at8 {
    char pad_0[0x48];
    unsigned long m_48;
};
struct S_v1_base {
    char pad_0[0x5C];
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
};
struct S_v1 : S_v1_base {
};
long EXBaseApp::InitInstance(void) {
    S_v1 *v1;
    if (InitWatcher() != 0 && ((long (*)(char *))(*(S_at1 * *)((char *)this + 100))->m_3C)((char *)this) != 0) {
        if (((long (*)(char *))(*(S_at2 * *)((char *)this + 100))->m_28)((char *)this) == 0) {
            return 0;
        }
        v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
        v1->vf_048();
        if ((((((long (*)(char *))(*(S_at3 * *)((char *)this + 100))->m_2C)((char *)this) != 0 && ((long (*)(char *))(*(S_at4 * *)((char *)this + 100))->m_30)((char *)this) != 0) && ((long (*)(char *))(*(S_at5 * *)((char *)this + 100))->m_34)((char *)this) != 0) && ((long (*)(char *))(*(S_at6 * *)((char *)this + 100))->m_38)((char *)this) != 0) && ((long (*)(char *))(*(S_at7 * *)((char *)this + 100))->m_40)((char *)this) != 0) {
            if (((long (*)(char *))(*(S_at8 * *)((char *)this + 100))->m_48)((char *)this) == 0) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
