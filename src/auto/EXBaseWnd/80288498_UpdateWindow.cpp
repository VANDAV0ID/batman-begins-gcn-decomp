// @match UpdateWindow__9EXBaseWnd
// 0x80288498, 288 bytes: EXBaseWnd::UpdateWindow(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDListItem;
struct EXEffectsSystems;
struct EXInstanceManager;
struct S_at1;
struct S_v1;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd_base {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x5C];
    unsigned long m_6C;
    char pad_70[0x19];
    unsigned char m_89;
    char pad_8A[0x46];
    unsigned long m_D0;
    char pad_D4[0x4];
    unsigned long m_D8;
    unsigned long m_DC;
    char pad_E0[0x88];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual long InitialUpdate(void);
};
struct EXBaseWnd : EXBaseWnd_base {
    signed char UpdateWindow(void);
    void DbgClear(void);
    void DbgPrint(char *, ...);
    static void UpdateChild(EXDListItem *);
};
struct EXDListItem {
    long Apply(void *, void *);
};
struct EXEffectsSystems {
    void Update(void);
};
struct EXInstanceManager {
    void ResetInstanceManager(void);
};
struct S_at1 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_v1 {
    unsigned char m_0;
    char pad_1[0xF];
    unsigned long m_10;
};
signed char EXBaseWnd::UpdateWindow(void) {
    S_v1 *v1;
    long v2;
    EXInstanceManager *v3;
    EXEffectsSystems *v4;
    EXDListItem *v5;
    char *v6;
    long v7;
    if ((m_6C & 16)) {
        DbgClear();
        v1 = (S_v1 *)m_D8;
        if (v1) {
            v2 = 1;
            if (v1->m_10 == 0) {
                v2 = 0;
            }
            if (v2 != 0 && v1->m_0 != 0) {
                DbgPrint("\n");
            }
        }
    }
    EXBaseDisplay::ms_pActiveWnd = this;
    if (m_89 == 0) {
        m_89 = 1;
        if (InitialUpdate() == 0) {
            return 0;
        }
    }
    v3 = (EXInstanceManager *)m_DC;
    if (v3) {
        v3->ResetInstanceManager();
    }
    if (((long (*)(char *))(*(S_at1 * *)((char *)this + 360))->m_2C)((char *)this) == 0) {
        return 0;
    }
    v4 = (EXEffectsSystems *)m_D0;
    if (v4) {
        v4->Update();
    }
    v5 = (EXDListItem *)m_C;
    v6 = (char *)EXBaseWnd::UpdateChild;
    if (v5) {
        v7 = v5->Apply((void *)v6, 0);
    } else {
        v7 = 1;
    }
    return (signed char)v7;
}
