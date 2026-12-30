// @match CreateHudSnapShot__11XCtrlHudAppR12XHudSnapShot
// 0x80067604, 240 bytes: XCtrlHudApp::CreateHudSnapShot(XHudSnapShot &)
struct S_v1;
struct S_v4;
struct XCtrlHudApp;
struct XHudSnapShot;
struct S_v1 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XCtrlHudApp {
    void CreateHudSnapShot(XHudSnapShot &);
};
void XCtrlHudApp::CreateHudSnapShot(XHudSnapShot &a1) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    long v5;
    unsigned long v6;
    v1 = 0;
    v2 = 8;
    v3 = 1;
    do {
        if (v3 != 3) {
            if (v3 <= 3) {
                if (v3 == 1) {
                    goto L12;
                }
                if (v3 == 2) {
                    goto L13;
                }
                goto L18;
            }
            if (v3 == 7) {
                goto L16;
            }
            if (v3 <= 7) {
                if (v3 == 6) {
                    goto L15;
                }
                goto L18;
            }
            if (v3 == 8) {
                goto L17;
            }
            goto L18;
L12:;
            v4 = (S_v4 *)((char *)this + 23280);
            v1 = (S_v1 *)((char *)&a1 + 4);
            goto L19;
L13:;
            v4 = (S_v4 *)((char *)this + 6632);
            v1 = (S_v1 *)((char *)&a1 + 8);
            goto L19;
        }
        v4 = (S_v4 *)((char *)this + 7064);
        v1 = (S_v1 *)((char *)&a1 + 24);
        goto L19;
L15:;
        v4 = (S_v4 *)((char *)this + 8692);
        v1 = (S_v1 *)((char *)&a1 + 28);
        goto L19;
L16:;
        v4 = (S_v4 *)((char *)this + 11820);
        v1 = (S_v1 *)((char *)&a1 + 32);
        goto L19;
L17:;
        v4 = (S_v4 *)((char *)this + 15640);
        v1 = (S_v1 *)((char *)&a1 + 40);
        goto L19;
L18:;
        v4 = 0;
L19:;
        if (v4 == 0) {
            return;
        }
        if (v1 == 0) {
            return;
        }
        v5 = 1;
        if ((v4->m_4 & 2) == 0) {
            v5 = 0;
        }
        if (v5) {
            v6 = v1->m_0 | 2;
        } else {
            v6 = v1->m_0 & -3;
        }
        v1->m_0 = v6;
        v3 = v3 + 1;
    } while (--v2);
}
