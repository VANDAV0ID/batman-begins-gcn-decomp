// @match GetCurrentColourRGBA__15XCtrlScreenFade
// 0x800623AC, 168 bytes: XCtrlScreenFade::GetCurrentColourRGBA(void)
struct EXVector;
struct S_res;
struct XCtrlScreenFade;
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    S_res(unsigned char v0, unsigned char v1, unsigned char v2, unsigned char v3) { m_0 = v0; m_1 = v1; m_2 = v2; m_3 = v3; }
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
};
struct XCtrlScreenFade {
    S_res GetCurrentColourRGBA(void);
    void GetCurrentColour(EXVector &);
};
S_res XCtrlScreenFade::GetCurrentColourRGBA(void) {
    EXVector l8;
    GetCurrentColour(l8);
    return S_res((long)(l8.m_0 * 255.0f), (long)(l8.m_4 * 255.0f), (long)(l8.m_8 * 255.0f), (long)(l8.m_C * 255.0f));
}
