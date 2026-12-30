// @match GetEnvTrigger__26XItemHandler_PrecipitationUl
// 0x8002053C, 52 bytes: XItemHandler_Precipitation::GetEnvTrigger(unsigned long)
struct XItemHandler_Precipitation;
struct XItemHandler_Precipitation {
    long GetEnvTrigger(unsigned long);
    static char m_EnvTriggers[];
    char pad_0[0x400];
    unsigned short m_400;
};
long XItemHandler_Precipitation::GetEnvTrigger(unsigned long a1) {
    if (a1 > m_400 + -1 || a1 > 15) {
        return 0;
    }
    return (long)(a1 * 184 + XItemHandler_Precipitation::m_EnvTriggers);
}
