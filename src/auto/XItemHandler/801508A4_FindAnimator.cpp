// @match FindAnimator__12XItemHandlerUlP14EXItemAnimator
// 0x801508A4, 136 bytes: XItemHandler::FindAnimator(unsigned long, EXItemAnimator *)
struct EXItemAnimator;
struct S_XItemHandler_0;
struct XItemHandler;
struct EXItemAnimator {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
};
struct S_XItemHandler_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct XItemHandler {
    EXItemAnimator *FindAnimator(unsigned long, EXItemAnimator *);
    S_XItemHandler_0 *m_0;
};
EXItemAnimator *XItemHandler::FindAnimator(unsigned long a1, EXItemAnimator *a2) {
    EXItemAnimator *v1;
    EXItemAnimator *v2;
    long v3;
    v1 = a2;
    if (v1 == 0) {
        v1 = (EXItemAnimator *)m_0->m_144;
        if (v1 == 0) {
            goto L7;
        }
    }
    do {
        if (v1->m_20 == a1) {
            return v1;
        }
        v2 = (EXItemAnimator *)v1->m_10;
        if (v2) {
            v3 = FindAnimator(a1, v2);
            if (v3) {
                return (EXItemAnimator *)v3;
            }
        }
        v1 = (EXItemAnimator *)v1->m_4;
    } while (v1);
L7:;
    return 0;
}
