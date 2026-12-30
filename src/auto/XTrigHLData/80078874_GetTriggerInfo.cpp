// @match GetTriggerInfo__11XTrigHLDataUl
// 0x80078874, 76 bytes: XTrigHLData::GetTriggerInfo(unsigned long)
struct S_a5;
struct S_i0;
struct XTrigHLData;
struct S_a5 {
    long m_0[4];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct XTrigHLData {
    static unsigned long GetTriggerInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XTrigHLData::GetTriggerInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XTrigHLData::m_Count) {
        if (((S_i0 *)XTrigHLData::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XTrigHLData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
