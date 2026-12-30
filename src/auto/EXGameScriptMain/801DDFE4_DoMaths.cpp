// @match DoMaths__16EXGameScriptMainllUc
// 0x801DDFE4, 244 bytes: EXGameScriptMain::DoMaths(long, long, unsigned char)
struct EXGameScriptMain;
struct EXGameScriptMain {
    long DoMaths(long, long, unsigned char);
};
long EXGameScriptMain::DoMaths(long a1, long a2, unsigned char a3) {
    long b3 = a3;
    if (b3 != 6) {
        if (b3 <= 6) {
            if (b3 == 3) {
                goto L18;
            }
            if (b3 <= 3) {
                if (b3 == 1) {
                    goto L20;
                }
                if (b3 == 2) {
                    goto L21;
                }
                goto L33;
            }
            if (b3 == 4) {
                goto L19;
            }
            if (b3 == 5) {
                goto L28;
            }
            goto L33;
        }
        if (b3 == 9) {
            goto L32;
        }
        if (b3 <= 9) {
            if (b3 == 7) {
                goto L30;
            }
            if (b3 == 8) {
                goto L31;
            }
            goto L33;
        }
        if (b3 == 10) {
            goto L24;
        }
        if (b3 == 11) {
            goto L25;
        }
        goto L33;
L18:;
        return a1 + a2;
L19:;
        return a1 - a2;
L20:;
        return a1 * a2;
L21:;
        if (a2 == 0) {
            a2 = 1;
        }
        return a1 / a2;
L24:;
        return a1 * -a2;
L25:;
        if (a2 == 0) {
            a2 = 1;
        }
        return a1 / -a2;
L28:;
        return a1 << a2;
    }
    return a1 >> a2;
L30:;
    return a1 & a2;
L31:;
    return a1 | a2;
L32:;
    return a1 ^ a2;
L33:;
    return 0;
}
