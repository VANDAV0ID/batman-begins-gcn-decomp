// @match IsHudObjShown__11XCtrlHudObj
// 0x80061C90, 68 bytes: XCtrlHudObj::IsHudObjShown(void)
struct XCtrlHudObj;
struct XCtrlHudObj {
    long IsHudObjShown(void);
    char pad_0[0x4];
    unsigned long m_4;
};
long XCtrlHudObj::IsHudObjShown(void) {
    unsigned long v1;
    long v2;
    long v3;
    v1 = m_4;
    v2 = 1;
    if ((v1 & 16) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = 1;
        if ((v1 & 32) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            goto L7;
        }
    }
    return 0;
L7:;
    return 1;
}
