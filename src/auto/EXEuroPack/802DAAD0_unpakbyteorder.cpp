// @match unpakbyteorder__10EXEuroPackPQ210EXEuroPack14EuroPackHeaderUl
// 0x802DAAD0, 56 bytes: EXEuroPack::unpakbyteorder(EXEuroPack::EuroPackHeader *, unsigned long)
struct EXEuroPack;
struct EXEuroPack {
    struct EuroPackHeader {
        char pad_0[0x14];
        unsigned long m_14;
        unsigned long m_18;
    };
    static long unpakbyteorder(EXEuroPack::EuroPackHeader *, unsigned long);
};
long EXEuroPack::unpakbyteorder(EXEuroPack::EuroPackHeader *a1, unsigned long a2) {
    if (a1->m_18 == a1->m_14) {
        return a2;
    }
    return (a2 >> 24) + ((a2 >> 8) & 65280) + ((a2 << 8) & 0xFF0000) + (a2 << 24);
}
