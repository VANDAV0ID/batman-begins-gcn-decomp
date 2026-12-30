// @match _._26XReactionInvestigationInfo
// 0x8030D034, 52 bytes: XReactionInvestigationInfo::~XReactionInvestigationInfo(void)
struct XReactionInvestigationInfo;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XReactionInfoBase {
    ~XReactionInfoBase(void) {}
    virtual void vf_008(void);
};
struct XReactionInvestigationInfo : XReactionInfoBase {
    ~XReactionInvestigationInfo(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XReactionInvestigationInfo::~XReactionInvestigationInfo(void) {
}
