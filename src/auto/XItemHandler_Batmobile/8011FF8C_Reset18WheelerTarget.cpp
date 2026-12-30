// @match Reset18WheelerTarget__22XItemHandler_Batmobile
// 0x8011FF8C, 28 bytes: XItemHandler_Batmobile::Reset18WheelerTarget(void)
struct XItemHandler_Batmobile;
struct XItemHandler_Batmobile {
    void Reset18WheelerTarget(void);
    char pad_0[0x7C4];
    float m_7C4;
    unsigned char m_7C8;
    unsigned char m_7C9;
};
void XItemHandler_Batmobile::Reset18WheelerTarget(void) {
    m_7C4 = 0.0f;
    m_7C8 = 0;
    m_7C9 = 0;
}
