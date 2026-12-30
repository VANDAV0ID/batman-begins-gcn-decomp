// @match CountTrigger__26XItemHandler_Precipitation
// 0x80020464, 16 bytes: XItemHandler_Precipitation::CountTrigger(void)
struct XItemHandler_Precipitation;
struct XItemHandler_Precipitation {
    static void CountTrigger(void);
    static unsigned short m_NumPrecipTriggers;
};
void XItemHandler_Precipitation::CountTrigger(void) {
    XItemHandler_Precipitation::m_NumPrecipTriggers += 1;
}
