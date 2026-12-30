// @match ClearSlot__7XSpeechUl
// 0x80146C60, 44 bytes: XSpeech::ClearSlot(unsigned long)
struct S_v2;
struct XSpeech;
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x8];
    unsigned char m_18;
    unsigned char m_19;
};
struct XSpeech {
    void ClearSlot(unsigned long);
};
void XSpeech::ClearSlot(unsigned long a1) {
    long v1;
    S_v2 *v2;
    v1 = a1 * 28;
    v2 = (S_v2 *)((char *)this + v1);
    *(unsigned long *)((char *)this + v1) = 0;
    v2->m_8 = 3;
    v2->m_4 = 0;
    v2->m_C = 0;
    v2->m_18 = 0;
    v2->m_19 = 0;
}
