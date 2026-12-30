// @match SetDescriptionWidth__16XCtrlObjectStatsl
// 0x800580A0, 116 bytes: XCtrlObjectStats::SetDescriptionWidth(long)
struct S_v1;
struct XCtrlBase;
struct XCtrlObjectStats;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlBase {
    void SetCtrlSize(long, long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlObjectStats {
    void SetDescriptionWidth(long);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x60];
    unsigned long m_78;
    char pad_7C[0xA4];
    unsigned long m_120;
    char pad_124[0xC8];
    unsigned long m_1EC;
    char pad_1F0[0x8];
    unsigned long m_1F8;
};
void XCtrlObjectStats::SetDescriptionWidth(long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 272);
    ((XCtrlBase *)((char *)this + 264))->SetCtrlSize(a1, v1->m_C);
    ((XCtrlBase *)((char *)this + 476))->SetCtrlPos(m_120 + v1->m_8, m_1F8, 1);
    ((XCtrlBase *)this)->SetCtrlSize(m_78 + v1->m_8 + m_1EC, m_14);
}
