// @match RefreshAllHighlights__18XHighlightTriggers
// 0x8019F320, 104 bytes: XHighlightTriggers::RefreshAllHighlights(void)
struct XHighlightTriggers;
struct XNearbyHighlightTrigger;
struct XHighlightTriggers {
    void RefreshAllHighlights(void);
    unsigned long m_0;
};
struct XNearbyHighlightTrigger {
    void RefreshHighlight(signed char, signed char);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x18];
    unsigned long m_20;
};
void XHighlightTriggers::RefreshAllHighlights(void) {
    XNearbyHighlightTrigger *v1;
    long v2;
    v1 = (XNearbyHighlightTrigger *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = 1;
        if ((v1->m_20 & 2) == 0) {
            v2 = 0;
        }
        if (v2) {
            v1->RefreshHighlight(1, 1);
        }
        v1 = (XNearbyHighlightTrigger *)v1->m_4;
    } while (v1);
}
