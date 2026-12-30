// @match SetPropertiesForCape__8XBatCapeUl
// 0x800E6808, 84 bytes: XBatCape::SetPropertiesForCape(unsigned long)
struct S_v1;
struct XBatCape;
struct XBatcapeList;
struct S_v1 {
    char pad_0[0x4];
    unsigned char m_4;
    char pad_5[0x3];
    float m_8;
    float m_C;
    float m_10;
};
struct XBatCape {
    void SetPropertiesForCape(unsigned long);
    void ApplyCapeProperties(unsigned long, float, float, float);
};
struct XBatcapeList {
    static long FindCape(unsigned long);
};
void XBatCape::SetPropertiesForCape(unsigned long a1) {
    S_v1 *v1;
    if (a1 == 0) {
        return;
    }
    v1 = (S_v1 *)XBatcapeList::FindCape(a1);
    if (v1 == 0) {
        return;
    }
    ApplyCapeProperties(v1->m_4, v1->m_8, v1->m_C, v1->m_10);
}
