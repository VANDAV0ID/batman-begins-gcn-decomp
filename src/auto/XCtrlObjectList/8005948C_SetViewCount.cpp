// @match SetViewCount__15XCtrlObjectListl
// 0x8005948C, 268 bytes: XCtrlObjectList::SetViewCount(long)
struct S_o0_8;
struct XCtrlObjectList;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_8 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlObjectList {
    void SetViewCount(long);
    void SetBoxDimensions(long, long, long, long);
    long ScrollTo(long, signed char);
    void UpdateListRect(void);
    void UpdateArrows(void);
    void UpdateScrollArrows(long, long, long, long);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x78];
    unsigned long m_84;
    unsigned long m_88;
    unsigned long m_8C;
    char pad_90[0x4];
    unsigned long m_94;
    unsigned long m_98;
    char pad_9C[0x60];
    unsigned long m_FC;
    char pad_100[0xC];
    unsigned long m_10C;
    unsigned long m_110;
};
void XCtrlObjectList::SetViewCount(long a1) {
    unsigned long v2;
    unsigned long v3;
    m_98 = a1;
    if (a1 <= 0) {
        m_98 = 1;
    }
    v2 = Obj((S_o0_8 *)((char *)this + 8))->m_C;
    if (IsSet(m_FC, 1) == 0) {
        v2 = v2 - (m_10C + m_10C);
    }
    if ((long)v2 <= 0) {
        SetBoxDimensions(1, 1, 1, 1);
    } else {
        v3 = m_110;
        if (v3 == -1) {
            SetBoxDimensions((long)v2 / (long)m_98, m_84, m_88, m_8C);
        } else {
            SetBoxDimensions(v3, m_84, m_88, m_8C);
        }
    }
    ScrollTo(m_94, 1);
    UpdateListRect();
    UpdateArrows();
    UpdateScrollArrows(m_8, Obj((S_o0_8 *)((char *)this + 8))->m_4, Obj((S_o0_8 *)((char *)this + 8))->m_8, Obj((S_o0_8 *)((char *)this + 8))->m_C);
}
