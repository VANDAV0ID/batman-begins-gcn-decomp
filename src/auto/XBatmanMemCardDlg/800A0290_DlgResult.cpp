// @match DlgResult__17XBatmanMemCardDlg
// 0x800A0290, 196 bytes: XBatmanMemCardDlg::DlgResult(void)
struct S_v1;
struct S_v3;
struct XBatmanMemCardDlg;
struct XHudScriptWnd;
struct S_v1 {
    char pad_0[0x9090];
    unsigned long m_9090;
};
struct S_v3 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct XBatmanMemCardDlg {
    long DlgResult(void);
    static unsigned long m_pCurrentDialogWnd;
};
struct XHudScriptWnd {
    long FindButtonType(unsigned long);
};
long XBatmanMemCardDlg::DlgResult(void) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    long v5;
    v1 = (S_v1 *)XBatmanMemCardDlg::m_pCurrentDialogWnd;
    if (v1) {
        v2 = v1->m_9090;
        if ((v2 & 0x4000000) == 0) {
            if ((v2 & 0x2000000) == 0) {
                return 0;
            }
            v3 = (S_v3 *)((XHudScriptWnd *)v1)->FindButtonType(0x4A000020);
            if (v3) {
                v4 = v3->m_58;
                if (v4 == 0) {
                    goto L14;
                }
                if ((long)v4 <= 0) {
                    if (v4 == -2) {
                        goto L18;
                    }
                    if (v4 == -1) {
                        goto L13;
                    }
                    goto L18;
                }
                if (v4 == 2) {
                    goto L16;
                }
                v5 = 2;
                if ((long)v4 < v5) {
                    goto L15;
                }
                if (v4 == 3) {
                    goto L17;
                }
                goto L18;
            }
        }
L13:;
        return 0;
L14:;
        return 1;
L15:;
        return 2;
L16:;
        return 3;
L17:;
        return 4;
    }
L18:;
    return 5;
}
