// @match Initialise__13XCtrlLoadAnim
// 0x8006A03C, 40 bytes: XCtrlLoadAnim::Initialise(void)
struct XCtrlLoadAnim;
struct XCtrlLoadAnim {
    void Initialise(void);
    void SetLoadPercentage(float);
};
void XCtrlLoadAnim::Initialise(void) {
    SetLoadPercentage(0.0f);
}
