// @match InitForLevel__8XItemSupUc
// 0x8005DAE0, 84 bytes: XItemSup::InitForLevel(unsigned char)
struct XIcon;
struct XItemSup;
struct XTextHudObj;
struct XIcon {
    void RefreshIconFile(void);
};
struct XItemSup {
    void InitForLevel(unsigned char);
};
struct XTextHudObj {
    void InitForLevel(unsigned char);
};
void XItemSup::InitForLevel(unsigned char a1) {
    XIcon *v1;
    long v2;
    v1 = (XIcon *)((char *)this + 236);
    v2 = 10;
    do {
        v1->RefreshIconFile();
        v1 = (XIcon *)((char *)v1 + 92);
        v2 = v2 + -1;
    } while (v2);
    ((XTextHudObj *)this)->InitForLevel(a1);
}
