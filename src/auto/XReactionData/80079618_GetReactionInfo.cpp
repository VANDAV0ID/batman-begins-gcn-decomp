// @match GetReactionInfo__13XReactionDataUl
// 0x80079618, 76 bytes: XReactionData::GetReactionInfo(unsigned long)
struct S_a5;
struct S_i0;
struct XReactionData;
struct S_a5 {
    long m_0[4];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct XReactionData {
    static unsigned long GetReactionInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XReactionData::GetReactionInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XReactionData::m_Count) {
        if (a1 == ((S_i0 *)XReactionData::m_pData)[v2].m_0) {
            return (unsigned long)&((S_a5 *)XReactionData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
