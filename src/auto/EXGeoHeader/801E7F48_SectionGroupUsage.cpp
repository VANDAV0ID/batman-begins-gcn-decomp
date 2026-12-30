// @match SectionGroupUsage__C11EXGeoHeaderRUlUlR10EXu32Array
// 0x801E7F48, 276 bytes: EXGeoHeader::SectionGroupUsage(unsigned long &, unsigned long, EXu32Array &) const
struct EXGeoHeader;
struct EXu32Array;
struct S_EXu32Array_C;
struct S_v1;
struct S_v3;
struct S_v8;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long> {
    void Add(unsigned long, int);
};
struct EXGeoHeader {
    void SectionGroupUsage(unsigned long &, unsigned long, EXu32Array &) const;
    long SectionLoadAddr(unsigned long, signed char) const;
};
struct EXu32Array {
    char pad_0[0x8];
    unsigned long m_8;
    S_EXu32Array_C *m_C;
};
struct S_EXu32Array_C {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
struct S_v3 {
    unsigned short m_0;
};
struct S_v8 {
    unsigned long m_0;
};
void EXGeoHeader::SectionGroupUsage(unsigned long &a1, unsigned long a2, EXu32Array &a3) const {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    long v4;
    long v5;
    unsigned short v6;
    long v7;
    S_v8 *v8;
    v1 = (S_v1 *)SectionLoadAddr(a2, 0);
    if (v1 == 0) {
        return;
    }
    v2 = (long)((char *)v1 + 12);
    v3 = 0;
    *(unsigned long *)(char *)&a1 = *(unsigned long *)(char *)&a1 | v1->m_4;
    if (v1->m_C) {
        v3 = (S_v3 *)(v2 + v1->m_C);
    }
    if (v3 == 0) {
        return;
    }
    ((EXDataArray<unsigned long, unsigned long> *)&a3)->Add(a2, 1);
    v4 = 0;
    while (v4 < v3->m_0) {
        v5 = 0;
        v6 = *(unsigned short *)((char *)v3 + (v4 + v4) + 2);
        v7 = v4 + 1;
        if (v5 < (long)a3.m_8 && a3.m_C->m_0 != v6) {
            v8 = (S_v8 *)a3.m_C;
            do {
                v5 = v5 + 1;
                if (v5 >= (long)a3.m_8) {
                    break;
                }
                v8 = (S_v8 *)((char *)v8 + 4);
            } while (v8->m_0 != v6);
        }
        if (v5 == a3.m_8) {
            SectionGroupUsage(a1, v6, a3);
        }
        v4 = v7;
    }
}
