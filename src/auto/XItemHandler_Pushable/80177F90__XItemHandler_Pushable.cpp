// @match _._21XItemHandler_Pushable
// 0x80177F90, 96 bytes: XItemHandler_Pushable::~XItemHandler_Pushable(void)
struct S_XItemHandler_Pushable_0;
struct S_v1;
struct S_v2;
struct XItemHandler_BaseScript;
struct XItemHandler_Pushable;
struct S_XItemHandler_Pushable_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2 {
    char pad_0[0xA8C];
    unsigned long m_A8C;
};
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    S_XItemHandler_Pushable_0 *m_0;
    virtual void vf_008(void);
};
struct XItemHandler_Pushable : XItemHandler_BaseScript {
    ~XItemHandler_Pushable(void);
    virtual void vf_00C(void);
};
extern "C" unsigned long gpPlayerItem;
XItemHandler_Pushable::~XItemHandler_Pushable(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (v2 != 0 && v2->m_A8C == m_0->m_154) {
            v2->m_A8C = 0;
        }
    }
}
