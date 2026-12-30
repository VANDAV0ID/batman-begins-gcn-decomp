// @match CurrentValidHighlightTrigger__C18XHighlightTriggers
// 0x801A02C8, 76 bytes: XHighlightTriggers::CurrentValidHighlightTrigger(void) const
struct XHighlightTriggers;
struct XNearbyHighlightTrigger;
struct XHighlightTriggers {
    unsigned long CurrentValidHighlightTrigger(void) const;
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XNearbyHighlightTrigger {
    long IsInRange(void);
};
unsigned long XHighlightTriggers::CurrentValidHighlightTrigger(void) const {
    XNearbyHighlightTrigger *v1;
    v1 = (XNearbyHighlightTrigger *)m_C;
    if (v1 != 0 && v1->IsInRange() != 0) {
        return m_8;
    }
    return 0;
}
