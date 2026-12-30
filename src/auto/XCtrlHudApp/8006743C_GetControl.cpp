// @match GetControl__11XCtrlHudAppl
// 0x8006743C, 304 bytes: XCtrlHudApp::GetControl(long)
struct XChildList;
struct XCtrlHudApp;
struct XChildList {
    long GetChildFromID(long);
};
struct XCtrlHudApp {
    char *GetControl(long);
};
char *XCtrlHudApp::GetControl(long a1) {
    if (a1 != 0x10013) {
        if (a1 <= 0x10013) {
            if (a1 == 0x10008) {
                goto L18;
            }
            if (a1 <= 0x10008) {
                if (a1 == 0x10002) {
                    goto L17;
                }
                goto L27;
            }
            if (a1 == 0x1000D) {
                goto L20;
            }
            if (a1 == 0x1000F) {
                goto L21;
            }
            goto L27;
        }
        if (a1 == 0x10017) {
            goto L23;
        }
        if (a1 <= 0x10017) {
            if (a1 == 0x10014) {
                goto L24;
            }
            if (a1 == 0x10016) {
                goto L19;
            }
            goto L27;
        }
        if (a1 == 0x10018) {
            goto L25;
        }
        if (a1 == 0x10019) {
            goto L26;
        }
        goto L27;
L17:;
        return (char *)this + 6632;
L18:;
        return (char *)this + 7064;
L19:;
        return (char *)this + 17824;
L20:;
        return (char *)this + 8692;
L21:;
        return (char *)this + 11820;
    }
    return (char *)this + 13100;
L23:;
    return (char *)this + 23280;
L24:;
    return (char *)this + 15640;
L25:;
    return (char *)this + 9680;
L26:;
    return (char *)this + 10832;
L27:;
    return (char *)((XChildList *)((char *)this + 56))->GetChildFromID(a1);
}
