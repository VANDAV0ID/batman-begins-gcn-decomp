// @match ApplyHudSnapShot__11XCtrlHudAppR12XHudSnapShot
// 0x800676F4, 272 bytes: XCtrlHudApp::ApplyHudSnapShot(XHudSnapShot &)
struct S_v1;
struct XCtrlBase;
struct XCtrlHudApp;
struct XHudSnapShot;
struct S_v1 {
    unsigned long m_0;
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlHudApp {
    void ApplyHudSnapShot(XHudSnapShot &);
};
void XCtrlHudApp::ApplyHudSnapShot(XHudSnapShot &a1) {
    S_v1 *v1;
    long v2;
    XCtrlBase *v3;
    long v4;
    v1 = 0;
    v2 = 1;
    do {
        if (v2 != 3) {
            if (v2 <= 3) {
                if (v2 == 1) {
                    goto L12;
                }
                if (v2 == 2) {
                    goto L13;
                }
                goto L18;
            }
            if (v2 == 7) {
                goto L16;
            }
            if (v2 <= 7) {
                if (v2 == 6) {
                    goto L15;
                }
                goto L18;
            }
            if (v2 == 8) {
                goto L17;
            }
            goto L18;
L12:;
            v3 = (XCtrlBase *)((char *)this + 23280);
            v1 = (S_v1 *)((char *)&a1 + 4);
            goto L19;
L13:;
            v3 = (XCtrlBase *)((char *)this + 6632);
            v1 = (S_v1 *)((char *)&a1 + 8);
            goto L19;
        }
        v3 = (XCtrlBase *)((char *)this + 7064);
        v1 = (S_v1 *)((char *)&a1 + 24);
        goto L19;
L15:;
        v3 = (XCtrlBase *)((char *)this + 8692);
        v1 = (S_v1 *)((char *)&a1 + 28);
        goto L19;
L16:;
        v3 = (XCtrlBase *)((char *)this + 11820);
        v1 = (S_v1 *)((char *)&a1 + 32);
        goto L19;
L17:;
        v3 = (XCtrlBase *)((char *)this + 15640);
        v1 = (S_v1 *)((char *)&a1 + 40);
        goto L19;
L18:;
        v3 = 0;
L19:;
        if (v3 == 0) {
            return;
        }
        if (v1 == 0) {
            return;
        }
        v4 = 1;
        if ((v1->m_0 & 2) == 0) {
            v4 = 0;
        }
        if (v4) {
            v3->SetCtrlFlag(1);
        } else {
            v3->ClearCtrlFlag(1);
        }
        v2 = v2 + 1;
    } while (v2 <= 8);
}
