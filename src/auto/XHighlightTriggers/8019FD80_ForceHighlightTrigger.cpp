// @match ForceHighlightTrigger__18XHighlightTriggersP8XTriggerf
// 0x8019FD80, 80 bytes: XHighlightTriggers::ForceHighlightTrigger(XTrigger *, float)
struct S_v1;
struct XHighlightTriggers;
struct XTrigger;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
    unsigned long m_0;
    char pad_4[0x4];
    XTrigger *m_8;
    XTrigger *m_C;
    float m_10;
};
void XHighlightTriggers::ForceHighlightTrigger(XTrigger *a1, float a2) {
    S_v1 *v1;
    unsigned long v2;
    if (a1) {
        goto L3;
    }
    m_C = a1;
    m_8 = a1;
    m_10 = a2;
    return;
    do {
        m_C = (XTrigger *)v1;
        m_8 = (XTrigger *)v2;
        m_10 = a2;
        return;
L3:;
        v1 = (S_v1 *)m_0;
        if (v1 == 0) {
            return;
        }
L4:;
        v2 = v1->m_8;
    } while ((long)v2 == (long)a1);
    v1 = (S_v1 *)v1->m_4;
    if (v1 == 0) {
        return;
    }
    goto L4;
}
