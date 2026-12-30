// @match TriggerHighLight_ArrowHash__4XHUDl
// 0x80055718, 116 bytes: XHUD::TriggerHighLight_ArrowHash(long)
struct XHUD;
struct XHUD {
    static long TriggerHighLight_ArrowHash(long);
};
long XHUD::TriggerHighLight_ArrowHash(long a1) {
    if (a1 != 2) {
        if (a1 <= 2) {
            if (a1 == 0) {
                goto L12;
            }
            if (a1 == 1) {
                goto L8;
            }
            goto L13;
        }
        if (a1 == 3) {
            goto L10;
        }
        if (a1 == 4) {
            goto L11;
        }
        goto L13;
L8:;
        return 0x4001727;
    }
    return 0x4001724;
L10:;
    return 0x4001725;
L11:;
    return 0x4001726;
L12:;
    return 0;
L13:;
    return 0;
}
