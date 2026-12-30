// @match ShowDlg__17XBatmanMemCardDlgR16EXMemCardDlgData
// 0x800A015C, 260 bytes: XBatmanMemCardDlg::ShowDlg(EXMemCardDlgData &)
struct EXMemCardDlgData;
struct S_XBatmanMemCardDlg__m_pCurrentDialogWnd;
struct S_v1;
struct XBatmanMemCardDlg;
struct XHudScriptWnd;
struct XMemcardManager;
inline unsigned long Bits(unsigned long a, unsigned long b) { return a & b; }
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct S_XBatmanMemCardDlg__m_pCurrentDialogWnd {
    char pad_0[0x9064];
    unsigned long m_9064;
    unsigned long m_9068;
    char pad_906C[0x24];
    unsigned long m_9090;
    char pad_9094[0x8];
    unsigned long m_909C;
};
struct S_v1 {
    char pad_0[0x906C];
    unsigned long m_906C;
    char pad_9070[0x20];
    unsigned long m_9090;
};
struct XBatmanMemCardDlg {
    void ShowDlg(EXMemCardDlgData &);
    static S_XBatmanMemCardDlg__m_pCurrentDialogWnd *m_pCurrentDialogWnd;
};
struct XHudScriptWnd {
    XHudScriptWnd(unsigned long, unsigned long);
    void SetWindowOrder(long);
    char pad_0[0x909C];
    void *m_909C;
    char pad_90A0[0x48];
};
struct XMemcardManager {
    static unsigned long gp_MemcardManager;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void XBatmanMemCardDlg::ShowDlg(EXMemCardDlgData &a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    S_XBatmanMemCardDlg__m_pCurrentDialogWnd *v4;
    XHudScriptWnd *v5;
    memcpy((void *)(XMemcardManager::gp_MemcardManager + 0x10000 + -30508), (const void *)&a1, 56);
    v1 = (S_v1 *)XBatmanMemCardDlg::m_pCurrentDialogWnd;
    v2 = 0;
    if (v1) {
        v3 = v1->m_9090;
        if ((Bits(v3, 0x10000000) == 0 && Bits(v3, 0x8000000) == 0) && v1->m_906C != 0) {
            goto L5;
        }
    }
    v2 = 1;
L5:;
    if (v2 == 0) {
        XBatmanMemCardDlg::m_pCurrentDialogWnd->m_9064 = 0x4000AF7;
        XBatmanMemCardDlg::m_pCurrentDialogWnd->m_9068 = 0x1080005;
        XBatmanMemCardDlg::m_pCurrentDialogWnd->m_9090 |= 0x4000000;
        return;
    }
    v4 = XBatmanMemCardDlg::m_pCurrentDialogWnd;
    if (v4) {
        v4->m_909C = 0;
        v4->m_9090 |= 0x4000000;
        XBatmanMemCardDlg::m_pCurrentDialogWnd = 0;
    }
    v5 = new XHudScriptWnd(0x4000AF7, 0x1080005);
    XBatmanMemCardDlg::m_pCurrentDialogWnd = (S_XBatmanMemCardDlg__m_pCurrentDialogWnd *)v5;
    v5->m_909C = (void *)(char *)&XBatmanMemCardDlg::m_pCurrentDialogWnd;
    v5->SetWindowOrder(12);
}
