// @match Add__t11EXDataArray2Z16EXGeoEntity_InfoZR16EXGeoEntity_InfoR16EXGeoEntity_Infoi
// 0x8031A39C, 284 bytes: EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::Add(EXGeoEntity_Info &, int)
struct EXGeoEntity_Info;
struct EXMaths;
struct S_v4;
template <class T0, class T1> struct EXDataArray;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
template <> struct EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> {
    unsigned long Add(EXGeoEntity_Info &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXGeoEntity_Info {
    char pad_0[0x40];
    float m_40;
    unsigned short m_44;
    unsigned short m_46;
    unsigned long m_48;
    unsigned long m_4C;
};
struct S_v4 {
    char pad_0[0x40];
    float m_40;
    short m_44;
    short m_46;
    unsigned long m_48;
    unsigned long m_4C;
};
unsigned long EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::Add(EXGeoEntity_Info &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = (S_v4 *)((m_8 + v3) * 80 + m_C);
        *(EXMaths::mat_44 *)v4 = *(EXMaths::mat_44 *)&a1;
        v3 = v3 + 1;
        v4->m_40 = a1.m_40;
        v4->m_44 = a1.m_44;
        v4->m_46 = a1.m_46;
        v4->m_48 = a1.m_48;
        v4->m_4C = a1.m_4C;
    }
    m_8 += a2;
    return v1;
}
