// @match Alpha__12XItemHandler
// 0x8016C764, 8 bytes: XItemHandler::Alpha(void)
struct XItemHandler;
struct XItemHandler {
    float Alpha(void);
    char pad_0[0xA4];
    float m_A4;
};
float XItemHandler::Alpha(void) {
    return m_A4;
}
