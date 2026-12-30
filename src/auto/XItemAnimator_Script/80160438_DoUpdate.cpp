// @match DoUpdate__20XItemAnimator_Script
// 0x80160438, 104 bytes: XItemAnimator_Script::DoUpdate(void)
struct EXItem;
struct EXItemAnimator_Script;
struct XItemAnimator_Script;
struct EXItem {
    long GetAnimator(unsigned long) const;
};
struct EXItemAnimator_Script {
    void DoUpdate(void);
};
struct XItemAnimator_Script {
    void DoUpdate(void);
    char pad_0[0x8];
    EXItem *m_8;
    short m_C;
    char pad_E[0x18A];
    unsigned long m_198;
    unsigned long m_19C;
};
void XItemAnimator_Script::DoUpdate(void) {
    if (((m_19C & 1) != 0 && m_8 != 0) && m_8->GetAnimator(m_198) == 0) {
        m_C |= 16;
        return;
    }
    ((EXItemAnimator_Script *)this)->DoUpdate();
}
