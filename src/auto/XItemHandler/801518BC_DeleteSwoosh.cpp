// @match DeleteSwoosh__12XItemHandlerUl
// 0x801518BC, 136 bytes: XItemHandler::DeleteSwoosh(unsigned long)
struct EXBaseWnd;
struct EXItem;
struct EXSwooshSysMgr;
struct S_v5;
struct XItemHandler;
struct EXBaseWnd {
    long SwooshSysMgr(void);
};
struct EXSwooshSysMgr {
    long FindSwoosh(unsigned long, EXItem *);
};
struct S_v5_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(long);
};
struct S_v5 : S_v5_base {
};
struct XItemHandler {
    void DeleteSwoosh(unsigned long);
    EXItem *m_0;
};
extern "C" unsigned long gpGameWnd;
void XItemHandler::DeleteSwoosh(unsigned long a1) {
    EXBaseWnd *v1;
    EXSwooshSysMgr *v2;
    long v3;
    EXBaseWnd *v4;
    S_v5 *v5;
    v1 = (EXBaseWnd *)gpGameWnd;
    if (v1) {
        v2 = (EXSwooshSysMgr *)v1->SwooshSysMgr();
    } else {
        v2 = 0;
    }
    v3 = v2->FindSwoosh(a1, m_0);
    if (v3 == 0) {
        return;
    }
    v4 = (EXBaseWnd *)gpGameWnd;
    if (v4) {
        v5 = (S_v5 *)v4->SwooshSysMgr();
    } else {
        v5 = 0;
    }
    v5->vf_010(v3);
}
