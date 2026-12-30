// @match Initialise__11XSoundFades
// 0x80147F68, 64 bytes: XSoundFades::Initialise(void)
struct XSoundFades;
struct XSoundFades {
    void Initialise(void);
    void GlobalFXReset(void);
    unsigned long m_0;
    char pad_4[0x18];
    unsigned long m_1C;
};
void XSoundFades::Initialise(void) {
    unsigned long v1;
    XSoundFades *v2;
    v1 = 16;
    v2 = this;
    do {
        v2->m_0 = 0;
        v2->m_1C = 0;
        v2 = (XSoundFades *)((char *)v2 + 36);
    } while (--v1);
    GlobalFXReset();
}
