// @match DynamicLook_Kill__19XItemHandler_Camera
// 0x8000F61C, 172 bytes: XItemHandler_Camera::DynamicLook_Kill(void)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemEnv;
struct XApp;
struct XCameraSnapshot;
struct XItemHandler_Camera;
struct XPIPGameWnd;
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct EXItemEnv {
    void RemoveItem(EXItem *);
    char pad_0[0x90];
    EXDList *m_90;
};
struct XApp {
    void LockPlayerControls(signed char, unsigned long);
    long m_0[4];
};
struct XItemHandler_Camera {
    void DynamicLook_Kill(void);
    void RestoreSnapShot(XCameraSnapshot *);
    char pad_0[0x4A8];
    unsigned long m_4A8;
    char pad_4AC[0x2C];
    unsigned char m_4D8;
    char pad_4D9[0x1];
    unsigned char m_4DA;
    char pad_4DB[0x441];
    unsigned long m_91C;
};
struct XPIPGameWnd {
    void WipeOut(void);
};
extern "C" EXItemEnv gTheItemEnv;
extern "C" EXItem *gpHighlightCameraItem;
extern "C" unsigned long gpPIPGameWnd;
extern "C" XApp theApp;
void XItemHandler_Camera::DynamicLook_Kill(void) {
    XPIPGameWnd *v1;
    m_91C = 65535;
    m_4A8 = 0;
    if (m_4DA == 0) {
        RestoreSnapShot((XCameraSnapshot *)((char *)this + 1064));
    } else {
        if (gTheItemEnv.m_90->IsMember((EXDListItem *)gpHighlightCameraItem)) {
            gTheItemEnv.RemoveItem(gpHighlightCameraItem);
        }
        v1 = (XPIPGameWnd *)gpPIPGameWnd;
        if (v1) {
            v1->WipeOut();
        }
    }
    if (m_4D8 == 0) {
        return;
    }
    theApp.LockPlayerControls(0, -1);
}
