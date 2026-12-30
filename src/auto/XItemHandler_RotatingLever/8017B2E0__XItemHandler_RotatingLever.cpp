// @match _._26XItemHandler_RotatingLever
// 0x8017B2E0, 96 bytes: XItemHandler_RotatingLever::~XItemHandler_RotatingLever(void)
struct S_XItemHandler_RotatingLever_0;
struct S_v1;
struct S_v2;
struct XItemHandler_BaseScript;
struct XItemHandler_RotatingLever;
struct S_XItemHandler_RotatingLever_0 {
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
    S_XItemHandler_RotatingLever_0 *m_0;
    virtual void vf_008(void);
};
struct XItemHandler_RotatingLever : XItemHandler_BaseScript {
    ~XItemHandler_RotatingLever(void);
    virtual void vf_00C(void);
};
extern "C" unsigned long gpPlayerItem;
XItemHandler_RotatingLever::~XItemHandler_RotatingLever(void) {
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
