// @match RemoveSoundTagReferences__11XSoundFadesP5XItem
// 0x8014804C, 44 bytes: XSoundFades::RemoveSoundTagReferences(XItem *)
struct XItem;
struct XSoundFades;
struct XSoundFades {
    void RemoveSoundTagReferences(XItem *);
    unsigned long m_0;
    char pad_4[0x18];
    unsigned long m_1C;
};
void XSoundFades::RemoveSoundTagReferences(XItem *a1) {
    long v2;
    XSoundFades *self = (XSoundFades *)this;
    v2 = 0;
    while (v2 < 16) {
        if ((long)self->m_1C == (long)a1) {
            self->m_0 = 0;
            self->m_1C = 0;
        }
        self = (XSoundFades *)((char *)self + 36);
        v2 = v2 + 1;
    }
}
