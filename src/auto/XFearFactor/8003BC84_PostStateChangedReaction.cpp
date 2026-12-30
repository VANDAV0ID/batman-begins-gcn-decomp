// @match PostStateChangedReaction__11XFearFactorUl
// 0x8003BC84, 104 bytes: XFearFactor::PostStateChangedReaction(unsigned long)
struct S_XFearFactor_44;
struct S_XFearFactor_44_14;
struct S_v2;
struct XFearFactor;
struct XItem;
struct XReaction;
struct S_XFearFactor_44 {
    char pad_0[0x14];
    S_XFearFactor_44_14 *m_14;
};
struct S_XFearFactor_44_14 {
    unsigned long m_0;
};
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x1];
    unsigned char m_9;
    short m_A;
};
struct XFearFactor {
    void PostStateChangedReaction(unsigned long);
    char pad_0[0x44];
    S_XFearFactor_44 *m_44;
};
struct XItem {
    long RequestReaction(unsigned long);
    void PostReaction(XReaction *);
};
void XFearFactor::PostStateChangedReaction(unsigned long a1) {
    XItem *v1;
    S_v2 *v2;
    v1 = (XItem *)m_44->m_14->m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->RequestReaction(a1);
    if (v2 == 0) {
        return;
    }
    v2->m_9 = 5;
    v2->m_4 = v2->m_0;
    v2->m_A = -1;
    v1->PostReaction((XReaction *)v2);
}
