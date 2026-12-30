// @match DoCompare__C16EXGameScriptMainllUc
// 0x801DE0D8, 160 bytes: EXGameScriptMain::DoCompare(long, long, unsigned char) const
struct EXGameScriptMain;
struct EXGameScriptMain {
    unsigned long DoCompare(long, long, unsigned char) const;
};
unsigned long EXGameScriptMain::DoCompare(long a1, long a2, unsigned char a3) const {
    unsigned long v1;
    unsigned long v2;
    long v3;
    v2 = ((unsigned long)a3 >> 3) & 1;
    v1 = a3 & -9;
    if (v1 != 3) {
        if ((long)v1 <= 3) {
            if (v1 == 1) {
                goto L9;
            }
            if (v1 != 2) {
                return v2;
            }
            goto L11;
        }
        if (v1 == 5) {
            goto L17;
        }
        v3 = 5;
        if ((long)v1 < v3) {
            goto L13;
        }
        if (v1 != 6) {
            return v2;
        }
        goto L19;
L9:;
        if (a1 != a2) {
            return v2;
        }
        return v2 ^ 1;
L11:;
        if (a1 <= a2) {
            return v2;
        }
        return v2 ^ 1;
L13:;
        if (a1 >= a2) {
            return v2;
        }
        return v2 ^ 1;
    }
    if (a1 < a2) {
        return v2;
    }
    return v2 ^ 1;
L17:;
    if (a1 > a2) {
        return v2;
    }
    return v2 ^ 1;
L19:;
    if (a1 == a2) {
        return v2;
    }
    return v2 ^ 1;
}
