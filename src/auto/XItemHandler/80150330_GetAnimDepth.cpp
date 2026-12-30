// @match GetAnimDepth__12XItemHandlerUl
// 0x80150330, 64 bytes: XItemHandler::GetAnimDepth(unsigned long)
struct S_XItemHandler_0;
struct XItemHandler;
struct S_XItemHandler_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct XItemHandler {
    float GetAnimDepth(unsigned long);
    S_XItemHandler_0 *m_0;
};
float XItemHandler::GetAnimDepth(unsigned long a1) {
    if (m_0->m_144 != 0 && *(unsigned long *)((a1 << 5) + m_0->m_144 + 304) != 0) {
        return *(float *)*(unsigned long *)(*(unsigned long *)((a1 << 5) + m_0->m_144 + 304) + 96);
    }
    return 0.0f;
}
