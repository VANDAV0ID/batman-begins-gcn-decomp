// @match PartReadyToTakeDamage__22XItemHandler_Batmobilei
// 0x80120F44, 200 bytes: XItemHandler_Batmobile::PartReadyToTakeDamage(int)
struct S_v5;
struct S_v8;
struct XItemHandler_Batmobile;
struct S_v5 {
    char pad_0[0x560];
    unsigned long m_560;
};
struct S_v8 {
    char pad_0[0x560];
    unsigned long m_560;
};
struct XItemHandler_Batmobile {
    signed char PartReadyToTakeDamage(int);
};
signed char XItemHandler_Batmobile::PartReadyToTakeDamage(int a1) {
    long v1;
    long v2;
    signed char v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    long v7;
    S_v8 *v8;
    v1 = -1;
    v2 = -1;
    if (a1 != 10) {
        if (a1 <= 10) {
            if (a1 == 8) {
                goto L15;
            }
            if (a1 == 9) {
                goto L16;
            }
            goto L17;
        }
        if (a1 == 14) {
            goto L12;
        }
        if (a1 <= 14) {
            if (a1 == 11) {
                goto L13;
            }
            goto L17;
        }
        if (a1 == 15) {
            goto L14;
        }
        goto L17;
    }
    v1 = 14;
    goto L17;
L12:;
    v1 = 19;
    v2 = 20;
    goto L17;
L13:;
    v1 = 15;
    goto L17;
L14:;
    v1 = 22;
    v2 = 23;
    goto L17;
L15:;
    v1 = 16;
    goto L17;
L16:;
    v1 = 17;
L17:;
    v3 = 1;
    if (v1 != -1) {
        v4 = v1 * 20;
        v5 = (S_v5 *)((char *)this + v4);
        v6 = v5->m_560;
        v3 = v6 == 0;
    }
    if (v2 == -1) {
        return v3;
    }
    v7 = v2 * 20;
    v8 = (S_v8 *)((char *)this + v7);
    if (v8->m_560 == 0) {
        return v3;
    }
    return 0;
}
