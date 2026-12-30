// @match IsEngineIntact__22XItemHandler_Batmobile
// 0x801222D8, 64 bytes: XItemHandler_Batmobile::IsEngineIntact(void)
struct S_a2;
struct S_v2;
struct XItemHandler_Batmobile;
struct S_a2 {
    unsigned long m_0;
    char pad_4[0xC];
    unsigned long m_10;
};
struct S_v2 {
    unsigned long m_0;
};
struct XItemHandler_Batmobile {
    long IsEngineIntact(void);
    char pad_0[0x550];
    S_a2 m_550[28];
};
long XItemHandler_Batmobile::IsEngineIntact(void) {
    long v3;
    v3 = 0;
    while (v3 < 28) {
        if (m_550[v3].m_0 == 13) {
            if (m_550[v3].m_10) {
                return 1;
            }
            return 0;
        }
        v3 = v3 + 1;
    }
    return 0;
}
