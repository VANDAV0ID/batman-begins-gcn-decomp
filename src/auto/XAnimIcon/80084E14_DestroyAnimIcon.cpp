// @match DestroyAnimIcon__9XAnimIcon
// 0x80084E14, 52 bytes: XAnimIcon::DestroyAnimIcon(void)
struct XAnimIcon;
struct XAnimIcon {
    void DestroyAnimIcon(void);
    void DestroyFrames(void);
    void Initialise(void);
};
void XAnimIcon::DestroyAnimIcon(void) {
    DestroyFrames();
    Initialise();
}
