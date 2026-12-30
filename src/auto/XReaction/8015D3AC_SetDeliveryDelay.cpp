// @match SetDeliveryDelay__9XReactionf
// 0x8015D3AC, 24 bytes: XReaction::SetDeliveryDelay(float)
struct XReaction;
struct XReaction {
    void SetDeliveryDelay(float);
    char pad_0[0xC];
    float m_C;
};
void XReaction::SetDeliveryDelay(float a1) {
    if (!(a1 > 0.0f)) {
        return;
    }
    m_C = a1;
}
