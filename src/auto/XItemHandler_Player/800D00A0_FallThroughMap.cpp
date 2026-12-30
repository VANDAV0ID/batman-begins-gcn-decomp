// @match FallThroughMap__19XItemHandler_Player
// 0x800D00A0, 192 bytes: XItemHandler_Player::FallThroughMap(void)
struct S_XItemHandler_Player_0;
struct S_v1;
struct S_v2;
struct XApp;
struct XGameController_WalkToExit;
struct XItem;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct XApp {
    void CreateDeathScreenMenu(void);
    long m_0[4];
};
struct XGameController_WalkToExit {
    static char classXGameController_WalkToExit[];
};
struct XItemHandler_Player {
    long FallThroughMap(void);
    static void DoCheckpoint(XItem *);
    S_XItemHandler_Player_0 *m_0;
    char pad_4[0x3DC];
    unsigned long m_3E0;
    char pad_3E4[0x4C0];
    unsigned char m_8A4;
    char pad_8A5[0xAF];
    float m_954;
};
extern "C" XItem *gpPlayerItem;
extern "C" XApp theApp;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XItemHandler_Player::FallThroughMap(void) {
    long ret;
    S_v1 *v1;
    v1 = (S_v1 *)m_3E0;
    if (IsKind(v1, (char *)XGameController_WalkToExit::classXGameController_WalkToExit)) {
        ret = 0;
    } else {
        if (m_0->m_D4 - m_954 < -1e+02f) {
            if (m_8A4) {
                XItemHandler_Player::DoCheckpoint(gpPlayerItem);
            } else {
                theApp.CreateDeathScreenMenu();
            }
            ret = 1;
        } else {
            ret = 0;
        }
    }
    return ret;
}
