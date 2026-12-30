// @match ShowTarget__16XCtrlEnemyTargetlSc
// 0x80073A14, 104 bytes: XCtrlEnemyTarget::ShowTarget(long, signed char)
struct XCtrlBase;
struct XCtrlEnemyTarget;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlEnemyTarget {
    long ShowTarget(long, signed char);
};
long XCtrlEnemyTarget::ShowTarget(long a1, signed char a2) {
    if ((unsigned long)a1 > 4) {
        return 0;
    }
    if (a2) {
        ((XCtrlBase *)((char *)this + (a1 * 160 + 104)))->ClearCtrlFlag(0);
    } else {
        ((XCtrlBase *)((char *)this + (a1 * 160 + 104)))->SetCtrlFlag(0);
    }
    return 1;
}
