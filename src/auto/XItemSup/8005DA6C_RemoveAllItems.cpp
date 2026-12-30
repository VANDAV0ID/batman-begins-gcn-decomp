// @match RemoveAllItems__8XItemSup
// 0x8005DA6C, 72 bytes: XItemSup::RemoveAllItems(void)
struct XItemIcon;
struct XItemSup;
struct XItemIcon {
    void DestroyIcon(void);
};
struct XItemSup {
    void RemoveAllItems(void);
    char pad_0[0x458];
    short m_458;
};
void XItemSup::RemoveAllItems(void) {
    long v1;
    XItemIcon *v2;
    v1 = 10;
    v2 = (XItemIcon *)((char *)this + 192);
    do {
        v2->DestroyIcon();
        v2 = (XItemIcon *)((char *)v2 + 92);
        v1 = v1 + -1;
    } while (v1);
    m_458 = v1;
}
