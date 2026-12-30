// @match GetTextMsg__9XGameTextUlP8STextMes
// 0x80077024, 168 bytes: XGameText::GetTextMsg(unsigned long, STextMes *)
struct EXGeoHeader;
struct STextMes;
struct S_v2;
struct XGameText;
struct EXGeoHeader {
    long FindTextItem(unsigned long) const;
};
struct STextMes {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
struct XGameText {
    static long GetTextMsg(unsigned long, STextMes *);
    static unsigned long m_pHeader;
    static unsigned long m_pTextFile;
};
long XGameText::GetTextMsg(unsigned long a1, STextMes *a2) {
    EXGeoHeader *v1;
    S_v2 *v2;
    long v3;
    long v4;
    unsigned long v5;
    v1 = (EXGeoHeader *)XGameText::m_pHeader;
    if ((v1 != 0 && XGameText::m_pTextFile != 0) && a1 != 0x43000000) {
        v2 = (S_v2 *)v1->FindTextItem(a1);
        if (v2) {
            goto L5;
        }
    }
    return 0;
L5:;
    if (a2 == 0) {
        return 1;
    }
    a2->m_4 = a1;
    v3 = (long)((char *)v2 + 4);
    v4 = 0;
    v5 = v2->m_4;
    if (v5) {
        v4 = v3 + v5;
    }
    a2->m_0 = v4;
    a2->m_8 = v2->m_C;
    return 1;
}
