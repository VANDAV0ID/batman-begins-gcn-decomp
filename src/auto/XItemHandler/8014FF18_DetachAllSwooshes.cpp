// @match DetachAllSwooshes__12XItemHandler
// 0x8014FF18, 108 bytes: XItemHandler::DetachAllSwooshes(void)
struct EXBaseWnd;
struct EXItem;
struct EXSwooshSysMgr;
struct XItemHandler;
struct EXBaseWnd {
    long SwooshSysMgr(void);
};
struct EXSwooshSysMgr {
    void DetatchSwoosh(EXItem *);
};
struct XItemHandler {
    void DetachAllSwooshes(void);
    EXItem *m_0;
};
extern "C" unsigned long gpGameWnd;
void XItemHandler::DetachAllSwooshes(void) {
    EXBaseWnd *v1;
    long v2;
    EXBaseWnd *v3;
    EXSwooshSysMgr *v4;
    v1 = (EXBaseWnd *)gpGameWnd;
    if (v1) {
        v2 = v1->SwooshSysMgr();
    } else {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (EXBaseWnd *)gpGameWnd;
    if (v3) {
        v4 = (EXSwooshSysMgr *)v3->SwooshSysMgr();
    } else {
        v4 = 0;
    }
    v4->DetatchSwoosh(m_0);
}
