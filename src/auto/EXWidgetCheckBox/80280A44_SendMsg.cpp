// @match SendMsg__16EXWidgetCheckBoxUlllll
// 0x80280A44, 204 bytes: EXWidgetCheckBox::SendMsg(unsigned long, long, long, long, long)
struct EXWidgetCheckBox;
struct EXWidgetWindow;
struct EXWidgetCheckBox {
    long SendMsg(unsigned long, long, long, long, long);
    long SetState(signed char, signed char);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x2B4];
    signed char m_2E4;
};
struct EXWidgetWindow {
    long SendMsg(unsigned long, long, long, long, long);
};
long EXWidgetCheckBox::SendMsg(unsigned long a1, long a2, long a3, long a4, long a5) {
    unsigned char v1;
    if (a1 != 8) {
        if (a1 <= 8) {
            if (a1 == 6) {
                goto L8;
            }
            if (a1 == 7) {
                goto L11;
            }
            goto L14;
        }
        if (a1 == 59) {
            goto L12;
        }
        if (a1 == 60) {
            goto L13;
        }
        goto L14;
L8:;
        v1 = m_2E4;
        SetState(v1 == 0, 1);
        if (m_2C) {
            ((void (*)(char *, long))m_2C)((char *)this, 16);
        }
        return 1;
    }
L11:;
    return 0;
L12:;
    return SetState((signed char)a2, (signed char)a3);
L13:;
    return m_2E4;
L14:;
    return ((EXWidgetWindow *)this)->SendMsg(a1, a2, a3, a4, a5);
}
