// @match EmptyList__18XHighlightTriggers
// 0x801A01B0, 112 bytes: XHighlightTriggers::EmptyList(void)
struct EXDList;
struct XHighlightTriggers;
struct EXDList {
    long RemoveHead(void);
};
struct XHighlightTriggers {
    void EmptyList(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    float m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    char pad_2C[0xD];
    unsigned char m_39;
};
void EXFree(void *);
void XHighlightTriggers::EmptyList(void) {
    long v1;
    goto L2;
    do {
        EXFree((void *)v1);
L2:;
        v1 = ((EXDList *)this)->RemoveHead();
    } while (v1);
    m_C = v1;
    m_10 = 0.0f;
    m_8 = v1;
    m_18 = v1;
    m_14 = v1;
    m_1C = v1;
    m_39 = v1;
    m_28 = v1;
    m_20 = v1;
    m_24 = v1;
}
