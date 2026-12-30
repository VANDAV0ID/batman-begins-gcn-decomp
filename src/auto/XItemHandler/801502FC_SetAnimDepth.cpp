// @match SetAnimDepth__12XItemHandlerffUl
// 0x801502FC, 52 bytes: XItemHandler::SetAnimDepth(float, float, unsigned long)
struct S_XItemHandler_0;
struct S_v2;
struct S_v2_60;
struct XItemHandler;
struct S_XItemHandler_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x60];
    S_v2_60 *m_60;
};
struct S_v2_60 {
    float m_0;
};
struct XItemHandler {
    void SetAnimDepth(float, float, unsigned long);
    S_XItemHandler_0 *m_0;
};
void XItemHandler::SetAnimDepth(float a1, float a2, unsigned long a3) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_0->m_144;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)*(unsigned long *)((a3 << 5) + v1 + 304);
    if (v2 == 0) {
        return;
    }
    v2->m_60->m_0 = a1;
}
