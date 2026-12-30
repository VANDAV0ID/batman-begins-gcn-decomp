// @match GetHighlight__C18XHighlightTriggersP8XTrigger
// 0x801A017C, 52 bytes: XHighlightTriggers::GetHighlight(XTrigger *) const
struct S_v1;
struct XHighlightTriggers;
struct XTrigger;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XHighlightTriggers {
    void GetHighlight(XTrigger *) const;
    unsigned long m_0;
};
void XHighlightTriggers::GetHighlight(XTrigger *a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    if ((long)v1->m_8 == (long)a1) {
        return;
    }
    do {
        v1 = (S_v1 *)v1->m_4;
        if (v1 == 0) {
            return;
        }
    } while ((long)v1->m_8 != (long)a1);
}
