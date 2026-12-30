// @match EnableWaterTesting__20XItemHandler_DynamicSc
// 0x800A7FE0, 92 bytes: XItemHandler_Dynamic::EnableWaterTesting(signed char)
struct XItemHandler_Dynamic;
struct XItemHandler_Dynamic {
    void EnableWaterTesting(signed char);
    void DestroyWaterTestInformation(void);
    void InitialiseWaterTestInformation(void);
    char pad_0[0x418];
    unsigned long m_418;
};
void XItemHandler_Dynamic::EnableWaterTesting(signed char a1) {
    unsigned long v1;
    if (a1) {
        DestroyWaterTestInformation();
        InitialiseWaterTestInformation();
        v1 = m_418 | 1;
    } else {
        DestroyWaterTestInformation();
        v1 = m_418 & -2;
    }
    m_418 = v1;
}
