// @match CalcMotionData__10EXItemCtrlP12EXMotionDataR16EXCalcMotionTemp
// 0x80226F58, 8 bytes: EXItemCtrl::CalcMotionData(EXMotionData *, EXCalcMotionTemp &)
struct EXCalcMotionTemp;
struct EXItemCtrl;
struct EXMotionData;
struct EXItemCtrl {
    long CalcMotionData(EXMotionData *, EXCalcMotionTemp &);
};
long EXItemCtrl::CalcMotionData(EXMotionData *a1, EXCalcMotionTemp &a2) {
    return 8;
}
