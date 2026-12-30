// @match UpdateGrabPoint__19XItemHandler_Player
// 0x800CC124, 256 bytes: XItemHandler_Player::UpdateGrabPoint(void)
struct EXDList;
struct EXDListItem;
struct EXGrabPointTemp;
struct EXItemEnv;
struct EXVector;
struct S_ret_801EA500;
struct S_v3;
struct XItemHandler_Player;
template <class T> inline T *Obj(T *p) { return p; }
struct EXGrabPointTemp {
    enum GRABFITYPE { GRABFITYPE_0 };
    void Set(EXVector &, float, EXGrabPointTemp::GRABFITYPE);
    S_ret_801EA500 *GetItem(void) const;
    void operator=(EXGrabPointTemp &);
    char pad_0[0x24];
    unsigned long m_24;
    char pad_28[0x98];
};
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct EXItemEnv {
    void DoGrabPointToMap(EXGrabPointTemp &) const;
    void DoGrabPointToContoured(EXGrabPointTemp &) const;
    char pad_0[0x90];
    unsigned long m_90;
};
struct S_ret_801EA500 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v3_base {
    char pad_0[0xC];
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
    virtual long vf_070(char *, char *);
};
struct S_v3 : S_v3_base {
};
struct XItemHandler_Player {
    long UpdateGrabPoint(void);
    char pad_0[0x5D0];
    S_ret_801EA500 *m_5D0;
};
extern "C" EXItemEnv gTheItemEnv;
long XItemHandler_Player::UpdateGrabPoint(void) {
    EXGrabPointTemp l8;
    EXDList *v2;
    S_v3 *v3;
    long v4;
    v4 = 0;
    while (v4 < 3) {
        v4 = v4 + 1;
    }
    l8.Set(*(EXVector *)((char *)this + 1344), 0.6f, (EXGrabPointTemp::GRABFITYPE)1);
    Obj(&gTheItemEnv)->DoGrabPointToMap(l8);
    Obj(&gTheItemEnv)->DoGrabPointToContoured(l8);
    if (l8.m_24 == 1) {
        v2 = (EXDList *)gTheItemEnv.m_90;
        if (v2->IsMember((EXDListItem *)l8.GetItem()) != 0 && l8.GetItem()->m_150 != 0) {
            v3 = (S_v3 *)l8.GetItem()->m_150;
            if (v3->vf_070((char *)this, (char *)&l8) == 0) {
                goto L7;
            }
        }
        ((EXGrabPointTemp *)((char *)this + 1296))->operator=(l8);
        m_5D0 = ((EXGrabPointTemp *)((char *)this + 1296))->GetItem();
        return 1;
    }
L7:;
    return 0;
}
