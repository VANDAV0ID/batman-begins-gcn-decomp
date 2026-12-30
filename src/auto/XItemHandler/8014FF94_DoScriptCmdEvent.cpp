// @match DoScriptCmdEvent__12XItemHandlerP15GEOSCRIPT_EVENTP14EXItemAnimator
// 0x8014FF94, 748 bytes: XItemHandler::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)
struct EXBaseTrigger;
struct EXBaseWnd;
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemAnimator;
struct EXSwooshSysMgr;
struct GEOSCRIPT_EVENT;
struct S_o0_B0;
struct S_o1_A8;
struct S_v14;
struct S_v14_14C;
struct S_v2;
struct S_v6;
struct XGeoScriptEvent_MusicSting;
struct XGeoScriptEvent_StopSound;
struct XItem;
struct XItemHandler;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct EXBaseWnd {
    long SwooshSysMgr(void);
};
struct EXDList {
    void Remove(EXDListItem *);
    void AddTail(EXDListItem *);
    long IsMember(EXDListItem *) const;
};
struct EXItem {
    long SetTrigger(EXBaseTrigger *);
};
struct EXItemAnimator {
    char pad_0[0xC];
    unsigned short m_C;
};
struct EXSwooshSysMgr {
    long FindSwoosh(unsigned long, EXItem *);
};
struct GEOSCRIPT_EVENT {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x4];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
struct S_v14 {
    char pad_0[0x14C];
    S_v14_14C *m_14C;
};
struct S_v14_14C {
    char pad_0[0x3D4];
    unsigned long m_3D4;
};
struct S_v2 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct XItemHandler_base {
    XItem *m_0;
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
    virtual long DoEvent_CreateEffect(GEOSCRIPT_EVENT *);
};
struct XItemHandler : XItemHandler_base {
    long DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *);
    long CreateSwoosh(unsigned long, unsigned long, XItem *, long);
    void DeleteSwoosh(unsigned long);
    long CreateShockwave(int, unsigned long, float, int, unsigned long, signed char);
    long DoEvent_StopSound(XGeoScriptEvent_StopSound *);
    long DoEvent_MusicSting(XGeoScriptEvent_MusicSting *);
};
extern "C" unsigned long gpGameWnd;
extern "C" char gTheItemEnv[];
long XItemHandler::DoScriptCmdEvent(GEOSCRIPT_EVENT *a1, EXItemAnimator *a2) {
    unsigned long v1;
    S_v2 *v2;
    EXDListItem *v3;
    EXDList *v4;
    EXDList *v5;
    S_v6 *v6;
    EXBaseWnd *v7;
    EXSwooshSysMgr *v8;
    long v9;
    long v10;
    float v11;
    long v12;
    long v13;
    S_v14 *v14;
    v1 = a1->m_C;
    switch (v1) {
    case 369098775:
        return 2;
    case 369098757:
        return 1;
    case 369098782:
        a2->m_C |= 16;
        return 0;
    case 369098905:
        v2 = (S_v2 *)m_0;
        v3 = (EXDListItem *)v2->m_154;
        if (v3) {
            ((EXItem *)v2)->SetTrigger(0);
            v4 = (EXDList *)Sub<S_o0_B0>((char *)gTheItemEnv, 176);
            if (v4->IsMember(v3)) {
                v4->Remove(v3);
            }
            v5 = (EXDList *)Sub<S_o1_A8>((char *)gTheItemEnv, 168);
            if (v5->IsMember(v3) == 0) {
                v5->AddTail(v3);
            }
        }
    case -1:
    case 369098774:
        v6 = (S_v6 *)m_0;
        v6->m_C |= 16;
        return 0;
    case 369098802:
        return DoEvent_CreateEffect(a1);
    case 369098827:
        return DoEvent_StopSound((XGeoScriptEvent_StopSound *)a1);
    case 369099077:
        return DoEvent_MusicSting((XGeoScriptEvent_MusicSting *)a1);
    case 369098820:
        v7 = (EXBaseWnd *)gpGameWnd;
        if (v7) {
            v8 = (EXSwooshSysMgr *)v7->SwooshSysMgr();
        } else {
            v8 = 0;
        }
        if (v8->FindSwoosh(a1->m_14, (EXItem *)m_0)) {
            break;
        }
        CreateSwoosh(a1->m_14, a1->m_18, m_0, a1->m_1C);
        break;
    case 369098821:
        DeleteSwoosh(a1->m_14);
        break;
    case 369098767:
        v9 = 10;
        v10 = (long)*(float *)((char *)a1 + 24);
        if (v10) {
            v9 = v10;
        }
        v11 = *(float *)((char *)a1 + 28);
        if (!((float)__builtin_fabs(v11) > 0.001f)) {
            v11 = 1.0f;
        }
        v12 = 3;
        v13 = (long)*(float *)((char *)a1 + 20);
        if (v13) {
            v12 = v13;
        }
        v14 = (S_v14 *)CreateShockwave(v9, 0x40030009, v11, v12, 0x4000287, 1);
        if (v14 == 0) {
            break;
        }
        v14->m_14C->m_3D4 = 0x40030009;
    }
    return 0;
}
