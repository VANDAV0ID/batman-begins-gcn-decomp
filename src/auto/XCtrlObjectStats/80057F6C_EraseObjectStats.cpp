// @match EraseObjectStats__16XCtrlObjectStats
// 0x80057F6C, 72 bytes: XCtrlObjectStats::EraseObjectStats(void)
struct XCtrlIcon;
struct XCtrlObjectStats;
struct XCtrlTextBox;
struct XString;
struct XCtrlIcon {
    void DestroyIcon(void);
};
struct XCtrlObjectStats {
    void EraseObjectStats(void);
};
struct XCtrlTextBox {
    long String(void);
};
struct XString {
    void ClearString(void);
};
void XCtrlObjectStats::EraseObjectStats(void) {
    ((XCtrlIcon *)((char *)this + 104))->DestroyIcon();
    ((XString *)((XCtrlTextBox *)((char *)this + 264))->String())->ClearString();
    ((XString *)((XCtrlTextBox *)((char *)this + 476))->String())->ClearString();
}
