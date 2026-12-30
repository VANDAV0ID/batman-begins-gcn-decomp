// @match __27XItemHandler_WheelerTrailer
// 0x80139AD0, 68 bytes: XItemHandler_WheelerTrailer::XItemHandler_WheelerTrailer(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_WheelerTrailer;
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_WheelerTrailer : XItemHandler_ScriptBase {
    XItemHandler_WheelerTrailer(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
    unsigned long m_3F8;
};
XItemHandler_WheelerTrailer::XItemHandler_WheelerTrailer(void) {
    m_3F8 = 0;
}
