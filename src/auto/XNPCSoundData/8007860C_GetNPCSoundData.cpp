// @match GetNPCSoundData__13XNPCSoundDataUl
// 0x8007860C, 76 bytes: XNPCSoundData::GetNPCSoundData(unsigned long)
struct S_a5;
struct S_i0;
struct XNPCSoundData;
struct S_a5 {
    long m_0[2];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct XNPCSoundData {
    static unsigned long GetNPCSoundData(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XNPCSoundData::GetNPCSoundData(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XNPCSoundData::m_Count) {
        if (((S_i0 *)XNPCSoundData::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XNPCSoundData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
