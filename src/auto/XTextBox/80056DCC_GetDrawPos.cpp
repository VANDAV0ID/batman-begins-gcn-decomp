// @match GetDrawPos__8XTextBoxR7EXPointT1
// 0x80056DCC, 284 bytes: XTextBox::GetDrawPos(EXPoint &, EXPoint &)
struct EXPoint;
struct XTextBox;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct XTextBox {
    long GetDrawPos(EXPoint &, EXPoint &);
    char pad_0[0x24];
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    short m_34;
    short m_36;
};
long XTextBox::GetDrawPos(EXPoint &a1, EXPoint &a2) {
    unsigned long v1;
    short v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    long v9;
    long v10;
    long v11;
    short v12;
    long v13;
    long v14;
    unsigned long v15;
    unsigned long v16;
    unsigned long v17;
    long v18;
    unsigned long v19;
    long v20;
    long v21;
    long v22;
    v1 = a2.m_0;
    if ((long)v1 <= 0 || (long)a2.m_4 <= 0) {
        return 0;
    }
    v2 = m_34;
    if (v2 != 1) {
        if (v2 <= 1) {
            if (v2 == 0) {
                goto L11;
            }
            goto L13;
        }
        if (v2 == 2) {
            goto L10;
        }
        goto L13;
    }
    v3 = m_24 + m_2C;
    v4 = v3 - v1;
    goto L12;
L10:;
    v5 = m_2C;
    v6 = v1 >> 31;
    v7 = v1 + v6;
    v8 = v5 >> 31;
    v9 = v5 + v8;
    v10 = m_24 + (v9 >> 1);
    v11 = v10 - (v7 >> 1);
    a1.m_0 = v11;
    goto L13;
L11:;
    v4 = m_24;
L12:;
    a1.m_0 = v4;
L13:;
    v12 = m_36;
    if (v12 != 4) {
        if (v12 <= 4) {
            if (v12 == 3) {
                goto L21;
            }
            goto L22;
        }
        if (v12 == 5) {
            goto L20;
        }
        goto L22;
    }
    v13 = m_28 + m_30;
    v14 = v13 - a2.m_4;
    a1.m_4 = v14;
    goto L22;
L20:;
    v15 = m_30;
    v16 = a2.m_4;
    v17 = v15 >> 31;
    v18 = v15 + v17;
    v19 = v16 >> 31;
    v20 = v16 + v19;
    v21 = m_28 + (v18 >> 1);
    v22 = v21 - (v20 >> 1);
    a1.m_4 = v22;
    goto L22;
L21:;
    a1.m_4 = m_28;
L22:;
    return 1;
}
