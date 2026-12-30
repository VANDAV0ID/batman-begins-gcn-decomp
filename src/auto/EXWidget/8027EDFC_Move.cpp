// @match Move__8EXWidgetR7EXPoint
// 0x8027EDFC, 204 bytes: EXWidget::Move(EXPoint &)
struct EXPoint;
struct EXWidget;
struct S_v3;
struct S_v4;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXWidget {
    void Move(EXPoint &);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x14];
    unsigned long m_2C;
    unsigned long m_30;
    char pad_34[0x10];
    unsigned short m_44;
};
struct S_v3 {
    char pad_0[0x4];
    short m_4;
};
struct S_v4 {
    char pad_0[0x6];
    short m_6;
};
void EXWidget::Move(EXPoint &a1) {
    unsigned short v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = 0;
    m_0 += a1.m_0;
    m_4 += a1.m_4;
    m_10 += a1.m_0;
    m_14 += a1.m_4;
    while (v1 < m_44) {
        v2 = v1 * 28;
        v1 = (unsigned short)(v1 + 1);
        v3 = (S_v3 *)(v2 + m_30);
        v3->m_4 += *(unsigned short *)((char *)&a1 + 2);
        v4 = (S_v4 *)(v2 + m_30);
        v4->m_6 += *(unsigned short *)((char *)&a1 + 6);
    }
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 3);
}
