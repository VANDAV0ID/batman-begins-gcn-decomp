// @match Scroll__15XCtrlObjectListScSc
// 0x800597B4, 152 bytes: XCtrlObjectList::Scroll(signed char, signed char)
struct XCtrlObjectList;
struct XCtrlObjectList {
    long Scroll(signed char, signed char);
    void SetTopElement(long, signed char);
    char pad_0[0x90];
    unsigned long m_90;
    unsigned long m_94;
    unsigned long m_98;
    char pad_9C[0x64];
    unsigned long m_100;
};
long XCtrlObjectList::Scroll(signed char a1, signed char a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    long v8;
    long v9;
    if (a1) {
        v1 = m_94;
        if ((long)v1 <= 0) {
            goto L11;
        }
        v2 = m_90;
        if ((long)v1 > (long)v2) {
            v3 = v1 - v2;
            SetTopElement(v3, a2);
            goto L10;
        }
        v4 = 0;
    } else {
        v5 = m_94;
        v6 = m_98;
        v7 = m_100;
        v8 = v5 + v6;
        if (v8 >= (long)v7) {
            goto L11;
        }
        v9 = v5 + m_90;
        if (v9 < (long)v7) {
            SetTopElement(v9, a2);
            goto L10;
        }
        v4 = v7 - v6;
    }
    SetTopElement(v4, a2);
L10:;
    return 1;
L11:;
    return 0;
}
