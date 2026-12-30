// @match EnemyTarget_Show__10XRACINGHUDlSc
// 0x80055FA4, 76 bytes: XRACINGHUD::EnemyTarget_Show(long, signed char)
struct S_gpCtrlBatman;
struct XCtrlEnemyTarget;
struct XRACINGHUD;
struct S_gpCtrlBatman {
    char pad_0[0x7070];
    XCtrlEnemyTarget *m_7070;
};
struct XCtrlEnemyTarget {
    long ShowTarget(long, signed char);
};
struct XRACINGHUD {
    static long EnemyTarget_Show(long, signed char);
};
extern "C" S_gpCtrlBatman *gpCtrlBatman;
long XRACINGHUD::EnemyTarget_Show(long a1, signed char a2) {
    if (gpCtrlBatman != 0 && gpCtrlBatman->m_7070 != 0) {
        return gpCtrlBatman->m_7070->ShowTarget(a1, a2);
    }
    return 0;
}
