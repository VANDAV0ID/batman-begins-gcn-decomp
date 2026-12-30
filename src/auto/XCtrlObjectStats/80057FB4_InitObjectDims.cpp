// @match InitObjectDims__16XCtrlObjectStatsP20SCtrlObjectStatsInit
// 0x80057FB4, 236 bytes: XCtrlObjectStats::InitObjectDims(SCtrlObjectStatsInit *)
struct EXRect;
struct SCtrlObjectStatsInit;
struct XCtrlBase;
struct XCtrlObjectStats;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct SCtrlObjectStatsInit {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
struct XCtrlBase {
    void SetCtrlRect(EXRect &);
};
struct XCtrlObjectStats {
    void InitObjectDims(SCtrlObjectStatsInit *);
    char pad_0[0x2B0];
    unsigned long m_2B0;
    unsigned long m_2B4;
    unsigned long m_2B8;
};
inline void SetRect(EXRect &r, long a, long b, long c, long d) { r.m_0 = a; r.m_4 = b; r.m_8 = c; r.m_C = d; }
void XCtrlObjectStats::InitObjectDims(SCtrlObjectStatsInit *a1) {
    EXRect l8;
    if (a1 == 0) {
        return;
    }
    SetRect(l8, a1->m_10, a1->m_14, a1->m_4 + a1->m_C + a1->m_8, a1->m_0);
    ((XCtrlBase *)this)->SetCtrlRect(l8);
    l8.m_0 = 0;
    l8.m_4 = 0;
    l8.m_8 = a1->m_4;
    ((XCtrlBase *)((char *)this + 104))->SetCtrlRect(l8);
    l8.m_0 += a1->m_4;
    l8.m_8 = a1->m_8;
    ((XCtrlBase *)((char *)this + 264))->SetCtrlRect(l8);
    l8.m_0 += a1->m_8;
    l8.m_8 = a1->m_C;
    ((XCtrlBase *)((char *)this + 476))->SetCtrlRect(l8);
    m_2B0 = a1->m_4;
    m_2B4 = a1->m_8;
    m_2B8 = a1->m_C;
}
