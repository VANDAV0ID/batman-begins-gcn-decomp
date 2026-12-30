// @match InitFlyingSideways__23XItemHandler_Helicopter
// 0x80131F04, 16 bytes: XItemHandler_Helicopter::InitFlyingSideways(void)
struct XItemHandler_Helicopter;
struct XItemHandler_Helicopter {
    void InitFlyingSideways(void);
    char pad_0[0x400];
    float m_400;
};
void XItemHandler_Helicopter::InitFlyingSideways(void) {
    m_400 = 0.0f;
}
