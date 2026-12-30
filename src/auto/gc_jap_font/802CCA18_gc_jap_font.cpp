// @match __11gc_jap_font
// 0x802CCA18, 72 bytes: gc_jap_font::gc_jap_font(void)
struct gc_jap_font;
struct gc_jap_font {
    gc_jap_font(void);
    unsigned char m_0;
    char pad_1[0x7];
    unsigned long m_8;
};
extern "C" long OSGetFontEncode(void);
gc_jap_font::gc_jap_font(void) {
    unsigned long v1;
    v1 = OSGetFontEncode() ^ 1;
    m_0 = v1 == 0;
    m_8 = 0;
}
