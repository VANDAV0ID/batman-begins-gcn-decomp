// @match ButtonMaskToButtonImage__6XLennyUlRUlT2RlT4
// 0x80085C1C, 440 bytes: XLenny::ButtonMaskToButtonImage(unsigned long, unsigned long &, unsigned long &, long &, long &)
struct XLenny;
struct XLenny {
    static long ButtonMaskToButtonImage(unsigned long, unsigned long &, unsigned long &, long &, long &);
    static void GetButtonRegionSize(unsigned long, long &, long &);
};
long XLenny::ButtonMaskToButtonImage(unsigned long a1, unsigned long &a2, unsigned long &a3, long &a4, long &a5) {
    long v1;
    long v2;
    *(unsigned long *)(char *)&a2 = 0x600011F;
    *(unsigned long *)(char *)&a3 = 0;
    if ((a1 & 32768)) {
        v1 = 0x18000028;
        v2 = 0x18000028;
    } else {
        if ((a1 & 8192)) {
            v1 = 0x18000027;
            v2 = 0x18000027;
        } else {
            if ((a1 & 4096)) {
                v1 = 0x1800002A;
                v2 = 0x1800002A;
            } else {
                if ((a1 & 16384)) {
                    v1 = 0x18000029;
                    v2 = 0x18000029;
                } else {
                    if ((a1 & 0x100000)) {
                        v1 = 0x18000034;
                        v2 = 0x18000034;
                    } else {
                        if ((a1 & 0x400000)) {
                            v1 = 0x18000035;
                            v2 = 0x18000035;
                        } else {
                            if ((a1 & 0x80000)) {
                                v1 = 0x18000033;
                                v2 = 0x18000033;
                            } else {
                                if ((a1 & 0x40000)) {
                                    v1 = 0x1800002E;
                                    v2 = 0x1800002E;
                                } else {
                                    if ((a1 & 240)) {
                                        v1 = 0x18000031;
                                        v2 = 0x18000031;
                                    } else {
                                        if ((a1 & 3840)) {
                                            v1 = 0x18000032;
                                            v2 = 0x18000032;
                                        } else {
                                            if ((a1 & 3) == 0) {
                                                goto L25;
                                            }
                                            if ((a1 & 12)) {
                                                v1 = 0x1800002C;
                                                v2 = 0x1800002C;
                                            } else {
                                                v1 = 0x1800002F;
                                                v2 = 0x1800002F;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(unsigned long *)(char *)&a3 = v1;
    XLenny::GetButtonRegionSize(v2, a4, a5);
    goto L27;
L25:;
    if ((a1 & 12)) {
        *(unsigned long *)(char *)&a3 = 0x18000030;
        XLenny::GetButtonRegionSize(0x18000030, a4, a5);
    }
L27:;
    return 1;
}
