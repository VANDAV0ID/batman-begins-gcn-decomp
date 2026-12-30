// @match Initialise__8XItemSup
// 0x8005D940, 12 bytes: XItemSup::Initialise(void)
struct XItemSup;
struct XItemSup {
    void Initialise(void);
    char pad_0[0x458];
    short m_458;
};
void XItemSup::Initialise(void) {
    m_458 = 0;
}
