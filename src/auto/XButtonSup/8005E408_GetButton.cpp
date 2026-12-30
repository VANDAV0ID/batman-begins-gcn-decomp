// @match GetButton__10XButtonSupll
// 0x8005E408, 88 bytes: XButtonSup::GetButton(long, long)
struct XButtonSup;
struct XButtonSup {
    char *GetButton(long, long);
};
char *XButtonSup::GetButton(long a1, long a2) {
    if (a1 != 1) {
        if (a1 <= 1) {
            if (a1 == 0) {
                goto L6;
            }
            goto L9;
        }
        if (a1 == 2) {
            goto L8;
        }
        goto L9;
L6:;
        return (char *)this + 1124;
    }
    return (char *)this + 1388;
L8:;
    return (char *)((char *)this + (((a2 << 5) + a2 << 3) + 1652));
L9:;
    return 0;
}
