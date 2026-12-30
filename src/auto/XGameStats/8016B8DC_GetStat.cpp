// @match GetStat__10XGameStatsUlUc
// 0x8016B8DC, 280 bytes: XGameStats::GetStat(unsigned long, unsigned char)
struct S_v1;
struct XGameStats;
struct S_v1 {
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
struct XGameStats {
    unsigned long GetStat(unsigned long, unsigned char);
};
unsigned long XGameStats::GetStat(unsigned long a1, unsigned char a2) {
    S_v1 *v1;
    if (a2 == 2) {
        v1 = (S_v1 *)((char *)this + 4);
    } else {
        if (a2 == 1) {
            v1 = (S_v1 *)((char *)this + 64);
        } else {
            v1 = (S_v1 *)((char *)this + 124);
        }
    }
    switch (a1) {
    case 1:
        return v1->m_4;
    case 3:
        return v1->m_C;
    case 2:
        return v1->m_8;
    case 4:
        return v1->m_10;
    case 6:
        return v1->m_18;
    case 5:
        return v1->m_14;
    case 7:
        return v1->m_1C;
    case 8:
        return v1->m_20;
    case 9:
        return v1->m_24;
    case 10:
        return v1->m_28;
    case 11:
        return v1->m_2C;
    case 12:
        return v1->m_30;
    case 13:
        return v1->m_34;
    }
    return 0;
}
