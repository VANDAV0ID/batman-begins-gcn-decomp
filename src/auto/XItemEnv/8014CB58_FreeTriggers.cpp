// @match FreeTriggers__8XItemEnvSc
// 0x8014CB58, 368 bytes: XItemEnv::FreeTriggers(signed char)
struct EXBaseTrigger;
struct EXDList;
struct EXDListItem;
struct EXItem;
struct S_at1;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v6;
struct XHighlightTriggers;
struct XItemEnv;
struct XTrigger;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItem {
    void SetTrigger(EXBaseTrigger *);
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_at1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x50];
    short m_50;
};
struct S_v3_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
};
struct S_v3 : S_v3_base {
    char pad_C[0x44];
    short m_50;
    char pad_52[0xB2];
    unsigned long m_104;
};
struct S_v6_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual ~S_v6_base(void);
};
struct S_v6 : S_v6_base {
    char pad_C[0x44];
    short m_50;
};
struct XHighlightTriggers {
    void DeleteTrigger(XTrigger *);
    long m_0[4];
};
struct XItemEnv {
    void FreeTriggers(signed char);
    void BuildBaseTriggerIndex(void);
    char pad_0[0xA8];
    unsigned long m_A8;
    char pad_AC[0x4];
    unsigned long m_B0;
};
extern "C" unsigned long gpCameraItem;
extern "C" XHighlightTriggers gHighlightTriggers;
void XItemEnv::FreeTriggers(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    EXItem *v5;
    S_v6 *v6;
    unsigned long v7;
    long b1 = a1;
    v1 = (S_v1 *)gpCameraItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_154;
        if (v2 != 0 && v2->m_50 >> 8 == b1) {
            ((EXItem *)v1)->SetTrigger(0);
        }
    }
    v3 = (S_v3 *)m_B0;
    while (v3) {
        v4 = v3->m_4;
        if (v3->m_50 >> 8 == b1) {
            ((EXDList *)((char *)this + 176))->Remove((EXDListItem *)v3);
            v5 = (EXItem *)v3->m_104;
            if (v5 == 0 || (v5->m_C & 32) == 0) {
                v3->vf_01C();
            }
            if (v5) {
                v5->SetTrigger(0);
            }
            gHighlightTriggers.DeleteTrigger((XTrigger *)v3);
            if (v3) {
                ((void (*)(char *, long))(*(S_at1 * *)((char *)v3 + 8))->m_8)((char *)v3, 3);
            }
        }
        v3 = (S_v3 *)v4;
    }
    v6 = (S_v6 *)m_A8;
    while (v6) {
        v7 = v6->m_4;
        if (v6->m_50 >> 8 == b1) {
            ((EXDList *)((char *)this + 168))->Remove((EXDListItem *)v6);
            gHighlightTriggers.DeleteTrigger((XTrigger *)v6);
            delete v6;
        }
        v6 = (S_v6 *)v7;
    }
    BuildBaseTriggerIndex();
}
