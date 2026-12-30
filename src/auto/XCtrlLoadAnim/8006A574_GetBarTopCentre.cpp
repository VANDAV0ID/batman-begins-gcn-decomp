// @match GetBarTopCentre__13XCtrlLoadAnimR7EXPoint
// 0x8006A574, 44 bytes: XCtrlLoadAnim::GetBarTopCentre(EXPoint &)
struct EXPoint;
struct S_v1;
struct XCtrlLoadAnim;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XCtrlLoadAnim {
    void GetBarTopCentre(EXPoint &);
    char pad_0[0x70];
    unsigned long m_70;
};
void XCtrlLoadAnim::GetBarTopCentre(EXPoint &a1) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    long v4;
    long v5;
    v1 = (S_v1 *)((char *)this + 112);
    v2 = v1->m_8;
    v3 = v2 >> 31;
    v4 = v2 + v3;
    v5 = m_70 + (v4 >> 1);
    a1.m_0 = v5;
    a1.m_4 = v1->m_4;
}
