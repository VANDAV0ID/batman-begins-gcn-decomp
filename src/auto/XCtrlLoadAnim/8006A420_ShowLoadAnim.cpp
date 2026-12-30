// @match ShowLoadAnim__13XCtrlLoadAnimSc
// 0x8006A420, 112 bytes: XCtrlLoadAnim::ShowLoadAnim(signed char)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlLoadAnim;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlIcon {
    void RecreateIcon(void);
};
struct XCtrlLoadAnim {
    void ShowLoadAnim(signed char);
};
void XCtrlLoadAnim::ShowLoadAnim(signed char a1) {
    XCtrlIcon *v1;
    long v2;
    if (a1) {
        v1 = (XCtrlIcon *)((char *)this + 384);
        ((XCtrlIcon *)((char *)this + 104))->RecreateIcon();
        v2 = 3;
        do {
            v1->RecreateIcon();
            v1 = (XCtrlIcon *)((char *)v1 + 160);
            v2 = v2 + -1;
        } while (v2);
        ((XCtrlBase *)this)->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
