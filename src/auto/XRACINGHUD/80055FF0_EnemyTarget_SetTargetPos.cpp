// @match EnemyTarget_SetTargetPos__10XRACINGHUDlllf
// 0x80055FF0, 84 bytes: XRACINGHUD::EnemyTarget_SetTargetPos(long, long, long, float)
struct S_gpCtrlBatman;
struct XCtrlEnemyTarget;
struct XRACINGHUD;
struct S_gpCtrlBatman {
    char pad_0[0x7070];
    XCtrlEnemyTarget *m_7070;
};
struct XCtrlEnemyTarget {
    long SetTargetPos(long, long, long, float);
};
struct XRACINGHUD {
    static long EnemyTarget_SetTargetPos(long, long, long, float);
};
extern "C" S_gpCtrlBatman *gpCtrlBatman;
long XRACINGHUD::EnemyTarget_SetTargetPos(long a1, long a2, long a3, float a4) {
    if (gpCtrlBatman != 0 && gpCtrlBatman->m_7070 != 0) {
        return gpCtrlBatman->m_7070->SetTargetPos(a1, a2, a3, a4);
    }
    return 0;
}
