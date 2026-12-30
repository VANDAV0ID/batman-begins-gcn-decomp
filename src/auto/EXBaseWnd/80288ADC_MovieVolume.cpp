// @match MovieVolume__9EXBaseWndl
// 0x80288ADC, 88 bytes: EXBaseWnd::MovieVolume(long)
struct EXBaseWnd;
struct EXBaseWnd {
    void MovieVolume(long);
};
extern "C" float XGC_Movie_Volume;
void EXBaseWnd::MovieVolume(long a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 100) {
        a1 = 100;
    }
    XGC_Movie_Volume = (float)(double)a1 / 1e+02f;
}
