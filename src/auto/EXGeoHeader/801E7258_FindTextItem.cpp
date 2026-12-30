// @match FindTextItem__C11EXGeoHeaderUl
// 0x801E7258, 196 bytes: EXGeoHeader::FindTextItem(unsigned long) const
struct EXGeoFile;
struct EXGeoHeader;
struct EXGeoSpreadSheet;
struct S_a8;
struct S_v8;
struct EXGeoHeader {
    long FindTextItem(unsigned long) const;
    char pad_0[0x2C];
    EXGeoFile *m_2C;
    char pad_30[0x68];
    short m_98;
    char pad_9A[0x2];
    unsigned long m_9C;
};
struct EXGeoSpreadSheet {
    long FindTextItem(unsigned long, EXGeoFile *) const;
};
struct S_a8 {
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
struct S_v8 {
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long EXGeoHeader::FindTextItem(unsigned long a1) const {
    long v1;
    unsigned long v2;
    char *v3;
    long v4;
    long v5;
    short v6;
    long v7;
    EXGeoSpreadSheet *v9;
    long v10;
    v1 = EXGeoCommonArray_FindIndex(0, (void *)((char *)this + 152), 20);
    if (v1 >= 0) {
        v2 = m_9C;
        v3 = (char *)this + 156;
        if (v2) {
            v4 = (long)(v3 + v2);
        } else {
            v4 = 0;
        }
        v5 = v4 + v1 * 20;
    } else {
        v5 = 0;
    }
    v6 = m_98;
    v7 = 0;
    while (v7 < v6) {
        if (((S_a8 *)v5)[v7].m_10 == 1) {
            if ((S_v8 *)&((S_a8 *)v5)[v7]) {
                v9 = (EXGeoSpreadSheet *)((S_a8 *)v5)[v7].m_C;
            } else {
                v9 = 0;
            }
            v10 = v9->FindTextItem(a1, m_2C);
            if (v10) {
                return v10;
            }
        }
        v7 = v7 + 1;
    }
    return 0;
}
