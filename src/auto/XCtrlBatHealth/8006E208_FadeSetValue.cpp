// @match FadeSetValue__14XCtrlBatHealthf
// 0x8006E208, 68 bytes: XCtrlBatHealth::FadeSetValue(float)
struct S_v2;
struct XCtrlBatHealth;
struct S_v2 {
    char pad_0[0x73];
    unsigned char m_73;
};
struct XCtrlBatHealth {
    void FadeSetValue(float);
    char pad_0[0x193];
    unsigned char m_193;
};
void XCtrlBatHealth::FadeSetValue(float a1) {
    unsigned long v1;
    S_v2 *v2;
    unsigned char v3;
    v1 = 7;
    v2 = (S_v2 *)((char *)this + 448);
    v3 = (unsigned char)(long)(a1 * 128.0f);
    m_193 = v3;
    do {
        v2->m_73 = v3;
        v2 = (S_v2 *)((char *)v2 + 160);
    } while (--v1);
}
