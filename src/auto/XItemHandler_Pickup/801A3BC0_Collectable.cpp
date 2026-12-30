// @match Collectable__19XItemHandler_Pickup
// 0x801A3BC0, 32 bytes: XItemHandler_Pickup::Collectable(void)
struct XItemHandler_Pickup;
struct XItemHandler_Pickup {
    signed char Collectable(void);
    char pad_0[0x54C];
    float m_54C;
};
signed char XItemHandler_Pickup::Collectable(void) {
    return m_54C <= 0.0f;
}
