// @match SetDlgHashCodes__13EXBaseMemCardUlUlUlUlUlUl
// 0x80240484, 40 bytes: EXBaseMemCard::SetDlgHashCodes(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)
struct EXBaseMemCard;
struct EXBaseMemCard {
    void SetDlgHashCodes(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    short m_1C;
    char pad_1E[0x22];
    unsigned char m_40;
};
void EXBaseMemCard::SetDlgHashCodes(unsigned long a1, unsigned long a2, unsigned long a3, unsigned long a4, unsigned long a5, unsigned long a6) {
    if (m_40) {
        return;
    }
    m_8 = a1;
    m_1C = a2;
    m_C = a3;
    m_10 = a4;
    m_14 = a5;
    m_18 = a6;
}
