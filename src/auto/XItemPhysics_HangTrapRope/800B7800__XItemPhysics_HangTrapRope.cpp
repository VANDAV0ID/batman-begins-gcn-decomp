// @match _._25XItemPhysics_HangTrapRope
// 0x800B7800, 144 bytes: XItemPhysics_HangTrapRope::~XItemPhysics_HangTrapRope(void)
struct EXBaseTrigger;
struct EXItem;
struct S_XItemPhysics_HangTrapRope_0;
struct S_v2;
struct XHighlightTriggers;
struct XItemPhysics_HangTrapRope;
struct XItemPhysics_RopeBase;
struct XTrigger;
struct EXItem {
    void SetTrigger(EXBaseTrigger *);
};
struct S_XItemPhysics_HangTrapRope_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2_base {
    char pad_0[0x8];
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
struct XHighlightTriggers {
    void DeleteTrigger(XTrigger *);
    long m_0[4];
};
struct XItemPhysics_RopeBase {
    ~XItemPhysics_RopeBase(void);
    S_XItemPhysics_HangTrapRope_0 *m_0;
    char pad_4[0x8];
    virtual void vf_008(void);
};
struct XItemPhysics_HangTrapRope : XItemPhysics_RopeBase {
    ~XItemPhysics_HangTrapRope(void);
    virtual void vf_00C(void);
};
extern "C" XHighlightTriggers gHighlightTriggers;
XItemPhysics_HangTrapRope::~XItemPhysics_HangTrapRope(void) {
    XTrigger *v1;
    S_v2 *v2;
    v1 = (XTrigger *)m_0->m_154;
    if (v1) {
        gHighlightTriggers.DeleteTrigger(v1);
        v2 = (S_v2 *)m_0->m_154;
        delete v2;
        ((EXItem *)m_0)->SetTrigger(0);
    }
}
