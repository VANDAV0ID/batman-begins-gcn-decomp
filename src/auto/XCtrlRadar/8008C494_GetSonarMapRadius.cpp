// @match GetSonarMapRadius__C10XCtrlRadar
// 0x8008C494, 12 bytes: XCtrlRadar::GetSonarMapRadius(void) const
struct S_gpGameWnd;
struct XCtrlRadar;
struct S_gpGameWnd {
    char pad_0[0x764];
    float m_764;
};
struct XCtrlRadar {
    float GetSonarMapRadius(void) const;
};
extern "C" S_gpGameWnd *gpGameWnd;
float XCtrlRadar::GetSonarMapRadius(void) const {
    return gpGameWnd->m_764;
}
