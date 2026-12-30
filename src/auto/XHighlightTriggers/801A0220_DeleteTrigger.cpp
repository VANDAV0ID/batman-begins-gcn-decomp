// @match DeleteTrigger__18XHighlightTriggersP8XTrigger
// 0x801A0220, 168 bytes: XHighlightTriggers::DeleteTrigger(XTrigger *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XHighlightTriggers;
struct XTrigger;
struct EXDList {
    void Remove(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XHighlightTriggers {
    void DeleteTrigger(XTrigger *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
    float m_10;
    unsigned long m_14;
    unsigned long m_18;
};
void EXFree(void *);
void XHighlightTriggers::DeleteTrigger(XTrigger *a1) {
    S_v1 *v1;
    unsigned long v2;
    if ((long)m_8 == (long)a1) {
        m_8 = 0;
        m_C = 0;
        m_10 = 0.0f;
        m_14 = 0;
    }
    if ((long)m_18 == (long)a1) {
        m_18 = 0;
    }
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = v1->m_4;
        if ((long)v1->m_8 == (long)a1) {
            ((EXDList *)this)->Remove((EXDListItem *)v1);
            if (v1) {
                EXFree((void *)v1);
            }
        }
        v1 = (S_v1 *)v2;
    }
}
