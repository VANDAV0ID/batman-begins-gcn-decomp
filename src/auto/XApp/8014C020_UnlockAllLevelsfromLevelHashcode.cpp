// @match UnlockAllLevelsfromLevelHashcode__4XAppUl
// 0x8014C020, 548 bytes: XApp::UnlockAllLevelsfromLevelHashcode(unsigned long)
struct XApp;
struct XObjectives;
struct XApp {
    void UnlockAllLevelsfromLevelHashcode(unsigned long);
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
void XApp::UnlockAllLevelsfromLevelHashcode(unsigned long a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    if (a1 != 0x1080004) {
        if (a1 <= 0x1080004) {
            if (a1 == 0x1010017) {
                goto L28;
            }
            if (a1 <= 0x1010017) {
                v1 = 0x1010013;
                if (a1 < v1) {
                    return;
                }
                if (a1 <= 0x1010015) {
                    goto L27;
                }
                goto L25;
            }
            if (a1 == 0x101001A) {
                goto L31;
            }
            if (a1 <= 0x101001A) {
                if (a1 == 0x1010019) {
                    goto L30;
                }
                return;
            }
            if (a1 == 0x101001B) {
                goto L28;
            }
            return;
        }
        if (a1 <= 0x1920003) {
            v2 = 0x1920001;
            if (a1 >= v2) {
                goto L26;
            }
            if (a1 == 0x1910021) {
                goto L31;
            }
            if (a1 == 0x1910032) {
                goto L24;
            }
            return;
        }
        if (a1 == 0x1920005) {
            goto L26;
        }
        v3 = 0x1920005;
        if ((a1 < v3 || a1 == 0x1920007) || a1 == 0x1920009) {
            goto L29;
        }
        return;
    }
    gPlayerObjectives.SetObjective(0x420005B3, 1);
    gPlayerObjectives.SetObjective(0x4200077A, 1);
L24:;
    gPlayerObjectives.SetObjective(0x420005B2, 1);
L25:;
    gPlayerObjectives.SetObjective(0x420006A5, 1);
L26:;
    gPlayerObjectives.SetObjective(0x420005B1, 1);
L27:;
    gPlayerObjectives.SetObjective(0x420005B0, 1);
L28:;
    gPlayerObjectives.SetObjective(0x420006A4, 1);
L29:;
    gPlayerObjectives.SetObjective(0x420005AF, 1);
L30:;
    gPlayerObjectives.SetObjective(0x420005AE, 1);
L31:;
    gPlayerObjectives.SetObjective(0x420005AD, 1);
}
