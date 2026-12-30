// @match AnimateIcon__7XButtonSc
// 0x80057264, 124 bytes: XButton::AnimateIcon(signed char)
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void Pause(signed char);
    long SetCurrentFrame(long);
};
struct XButton {
    void AnimateIcon(signed char);
};
void XButton::AnimateIcon(signed char a1) {
    if (a1) {
        ((XAnimIcon *)this)->Pause(0);
        ((XAnimIcon *)((char *)this + 80))->Pause(0);
        return;
    }
    ((XAnimIcon *)this)->SetCurrentFrame(0);
    ((XAnimIcon *)this)->Pause(1);
    ((XAnimIcon *)((char *)this + 80))->SetCurrentFrame(0);
    ((XAnimIcon *)((char *)this + 80))->Pause(1);
}
