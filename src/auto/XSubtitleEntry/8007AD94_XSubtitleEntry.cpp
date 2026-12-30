// @match __14XSubtitleEntry
// 0x8007AD94, 32 bytes: XSubtitleEntry::XSubtitleEntry(void)
struct XSubtitleEntry;
struct XSubtitleEntry {
    XSubtitleEntry(void);
    unsigned long m_0;
    unsigned char m_4;
    char pad_5[0x3];
    float m_8;
};
XSubtitleEntry::XSubtitleEntry(void) {
    m_8 = 0.0f;
    m_0 = 0;
    m_4 = 0;
}
