// @match CreateObject__19EXItemCtrl_SnapShot
// 0x80226A64, 44 bytes: EXItemCtrl_SnapShot::CreateObject(void)
struct EXItemCtrl_SnapShot;
struct EXItemCtrl_SnapShot {
    static EXItemCtrl_SnapShot *CreateObject(void);
    EXItemCtrl_SnapShot(void);
    long m_0[21];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemCtrl_SnapShot *EXItemCtrl_SnapShot::CreateObject(void) {
    return new EXItemCtrl_SnapShot;
}
