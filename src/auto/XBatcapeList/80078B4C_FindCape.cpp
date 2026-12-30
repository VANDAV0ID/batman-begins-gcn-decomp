// @match FindCape__12XBatcapeListUl
// 0x80078B4C, 76 bytes: XBatcapeList::FindCape(unsigned long)
struct S_a5;
struct S_i0;
struct XBatcapeList;
struct S_a5 {
    long m_0[7];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x18];
};
struct XBatcapeList {
    static unsigned long FindCape(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XBatcapeList::FindCape(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XBatcapeList::m_Count) {
        if (((S_i0 *)XBatcapeList::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XBatcapeList::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
