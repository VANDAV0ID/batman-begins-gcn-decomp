// @match _._13EXResourceWnd
// 0x802A4A5C, 48 bytes: EXResourceWnd::~EXResourceWnd(void)
struct EXBaseResourceWnd;
struct EXResourceWnd;
struct EXBaseResourceWnd {
    ~EXBaseResourceWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXResourceWnd : EXBaseResourceWnd {
    ~EXResourceWnd(void);
    virtual void vf_00C(void);
};
EXResourceWnd::~EXResourceWnd(void) {
}
