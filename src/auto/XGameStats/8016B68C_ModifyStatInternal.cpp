// @match ModifyStatInternal__10XGameStatsUllP11XStatRecordSc
// 0x8016B68C, 552 bytes: XGameStats::ModifyStatInternal(unsigned long, long, XStatRecord *, signed char)
struct XGameStats;
struct XStatRecord;
struct XGameStats {
    void ModifyStatInternal(unsigned long, long, XStatRecord *, signed char);
};
struct XStatRecord {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
};
void XGameStats::ModifyStatInternal(unsigned long a1, long a2, XStatRecord *a3, signed char a4) {
    switch (a1) {
    case 1:
        if (a4) {
            a3->m_4 = 0;
        }
        a3->m_4 += a2;
        return;
    case 3:
        if (a4) {
            a3->m_C = 0;
        }
        a3->m_C += a2;
        return;
    case 2:
        if (a4) {
            a3->m_8 = 0;
        }
        a3->m_8 += a2;
        return;
    case 4:
        if (a4) {
            a3->m_10 = 0;
        }
        a3->m_10 += a2;
        return;
    case 5:
        if (a4) {
            a3->m_14 = 0;
        }
        a3->m_14 += a2;
        return;
    case 6:
        if (a4) {
            a3->m_18 = 0;
        }
        a3->m_18 += a2;
        return;
    case 7:
        if (a4) {
            a3->m_1C = 0;
        }
        a3->m_1C += a2;
        return;
    case 8:
        if (a4) {
            a3->m_20 = 0;
        }
        a3->m_20 += a2;
        return;
    case 9:
        if (a4) {
            a3->m_24 = 0;
        }
        a3->m_24 += a2;
        return;
    case 10:
        if (a4) {
            a3->m_28 = 0;
        }
        a3->m_28 += a2;
        return;
    case 11:
        if (a4) {
            a3->m_2C = 0;
        }
        a3->m_2C += a2;
        return;
    case 12:
        if (a4) {
            a3->m_30 = 0;
        }
        a3->m_30 += a2;
        return;
    case 13:
        if (a4) {
            a3->m_34 = 0;
        }
        a3->m_34 += a2;
        return;
    default:
        return;
    }
}
