// @match CallAnimModeChange__8XBatCapeUl
// 0x800E9074, 200 bytes: XBatCape::CallAnimModeChange(unsigned long)
struct XBatCape;
struct XBatCape {
    void CallAnimModeChange(unsigned long);
    void ChangeAnimCombat(unsigned long);
    void ChangeAnimFallLand(long, signed char);
    static void ChangeAnimRopeSlide(unsigned long);
    void ChangeAnimDrop(long, signed char);
    void ChangeAnimIdle(long, signed char);
    void ChangeAnimDefault(unsigned long);
    char pad_0[0xA44];
    unsigned long m_A44;
};
void XBatCape::CallAnimModeChange(unsigned long a1) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    v1 = m_A44;
    if ((long)v1 <= 17) {
        v2 = 8;
        if ((long)v1 >= v2) {
            return;
        }
        if ((long)v1 <= 5) {
            v3 = 3;
            if ((long)v1 >= v3) {
                return;
            }
            if ((long)v1 < 0) {
                goto L21;
            }
            if ((long)v1 <= 1) {
                return;
            }
            goto L16;
        }
        if (v1 == 6) {
            goto L17;
        }
        if (v1 == 7) {
            goto L18;
        }
        goto L21;
    }
    if ((long)v1 <= 21) {
        v4 = 19;
        if ((long)v1 >= v4) {
            return;
        }
        goto L19;
    }
    if (v1 == 22) {
        goto L20;
    }
    if ((long)v1 > 28) {
        goto L21;
    }
    return;
L16:;
    ChangeAnimCombat(a1);
    return;
L17:;
    ChangeAnimFallLand(a1, 0);
    return;
L18:;
    XBatCape::ChangeAnimRopeSlide((unsigned long)this);
    return;
L19:;
    ChangeAnimDrop(a1, 0);
    return;
L20:;
    ChangeAnimIdle(a1, 0);
    return;
L21:;
    ChangeAnimDefault(a1);
}
