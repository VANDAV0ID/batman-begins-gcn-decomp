// @match _._17EXBaseResourceWnd
// 0x802DE5D4, 136 bytes: EXBaseResourceWnd::~EXBaseResourceWnd(void)
struct EXBaseResourceWnd;
struct EXInfoTreeWnd;
struct EXStringArray;
struct S_v1;
struct EXStringArray {
    ~EXStringArray(void);
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct EXInfoTreeWnd {
    ~EXInfoTreeWnd(void);
    char pad_0[0xD8];
    unsigned long m_D8;
    char pad_DC[0x8C];
    virtual void vf_008(void);
};
struct EXBaseResourceWnd : EXInfoTreeWnd {
    ~EXBaseResourceWnd(void);
    void SaveState(void);
    virtual void vf_00C(void);
    char pad_16C[0x74];
    EXStringArray m_1E0;
    char pad_1E4[0x18];
    unsigned long m_1FC;
};
void EXFree(void *);
EXBaseResourceWnd::~EXBaseResourceWnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_D8;
    if (v1) {
        v1->vf_008(3);
        m_D8 = 0;
    }
    SaveState();
    EXFree((void *)m_1FC);
}
