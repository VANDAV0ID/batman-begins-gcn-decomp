// @match UnpackData__10EXEuroPackPQ210EXEuroPack14EuroPackHeader
// 0x802DAB08, 128 bytes: EXEuroPack::UnpackData(EXEuroPack::EuroPackHeader *)
struct EXEuroPack;
struct EXEuroPack {
    struct EuroPackHeader {
        char pad_0[0x10];
        unsigned long m_10;
        char pad_14[0x8];
        unsigned long m_1C;
    };
    static void UnpackData(EXEuroPack::EuroPackHeader *);
    static void UnpackDataHeader(EXEuroPack::EuroPackHeader *);
    static void unpak_method_0(EXEuroPack::EuroPackHeader *);
    static void unpak_method_1(EXEuroPack::EuroPackHeader *);
    static void unpak_method_2(EXEuroPack::EuroPackHeader *);
};
void EXEuroPack::UnpackData(EXEuroPack::EuroPackHeader *a1) {
    unsigned long v1;
    EXEuroPack::UnpackDataHeader(a1);
    if (a1->m_1C) {
        return;
    }
    v1 = a1->m_10;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L7;
            }
            return;
        }
        if (v1 == 2) {
            goto L9;
        }
        return;
L7:;
        EXEuroPack::unpak_method_0(a1);
        return;
    }
    EXEuroPack::unpak_method_1(a1);
    return;
L9:;
    EXEuroPack::unpak_method_2(a1);
}
