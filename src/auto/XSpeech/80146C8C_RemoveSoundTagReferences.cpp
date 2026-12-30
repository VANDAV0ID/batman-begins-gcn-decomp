// @match RemoveSoundTagReferences__7XSpeechP5XItemSc
// 0x80146C8C, 140 bytes: XSpeech::RemoveSoundTagReferences(XItem *, signed char)
struct EXSoundTag;
struct XItem;
struct XSpeech;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XSpeech {
    void RemoveSoundTagReferences(XItem *, signed char);
    void ClearSlot(unsigned long);
    unsigned long m_0;
    unsigned long m_4;
};
void XSpeech::RemoveSoundTagReferences(XItem *a1, signed char a2) {
    long v1;
    XSpeech *v2;
    if (a1 == 0) {
        return;
    }
    v1 = 0;
    v2 = this;
    do {
        if ((long)v2->m_0 == (long)a1) {
            if (a2) {
                ((EXSoundTag *)(a1->m_14C + 984))->Remove(v2->m_4, 1);
            }
            ClearSlot(v1);
        }
        v1 = v1 + 1;
        v2 = (XSpeech *)((char *)v2 + 28);
    } while ((unsigned long)v1 <= 5);
}
