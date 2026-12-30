// @match __26XReactionInvestigationInfo
// 0x80079744, 48 bytes: XReactionInvestigationInfo::XReactionInvestigationInfo(void)
struct XReactionInvestigationInfo;
struct XReactionInvestigationInfo_base {
    virtual void vf_008(void);
};
struct XReactionInvestigationInfo : XReactionInvestigationInfo_base {
    XReactionInvestigationInfo(void);
    unsigned long m_4;
    unsigned char m_8;
    char pad_9[0x1];
    short m_A;
    float m_C;
    virtual void vf_00C(void);
};
XReactionInvestigationInfo::XReactionInvestigationInfo(void) {
    m_4 = 0;
    m_8 = 0;
    m_A = 0;
    m_C = 0.01f;
}
