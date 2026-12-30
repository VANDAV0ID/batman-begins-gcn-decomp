// @match SetLoadPercentage__13XCtrlLoadAnimf
// 0x8006A490, 228 bytes: XCtrlLoadAnim::SetLoadPercentage(float)
struct EXRect;
struct EXVector;
struct S_l8;
struct XCtrlBGBox3;
struct XCtrlBase;
struct XCtrlLoadAnim;
struct EXVector {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x4];
};
struct S_l8 {
    long m_0[8];
};
struct XCtrlBGBox3 {
    void FitToRect(EXRect &);
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlLoadAnim {
    void SetLoadPercentage(float);
};
void XCtrlLoadAnim::SetLoadPercentage(float a1) {
    EXVector l8;
    char *v1;
    v1 = (char *)this + 128;
    l8 = *(EXVector *)((char *)this + 128);
    l8.m_0 += 3;
    l8.m_8 = (long)(a1 * (float)(double)(long)(l8.m_8 + -6));
    ((XCtrlBGBox3 *)((char *)this + 264))->FitToRect(*(EXRect *)&l8);
    if (a1 == 1.0f) {
        ((XCtrlBase *)((char *)this + 868))->SetCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 868))->ClearCtrlFlag(0);
}
