// @match LinearInterp__6XLennyfffff
// 0x800862C4, 56 bytes: XLenny::LinearInterp(float, float, float, float, float)
struct XLenny;
struct XLenny {
    static float LinearInterp(float, float, float, float, float);
};
float XLenny::LinearInterp(float a1, float a2, float a3, float a4, float a5) {
    if (a3 < a1) {
        return a4;
    }
    if (a3 > a2) {
        return a5;
    }
    return (a3 - a1) / (a2 - a1) * (a5 - a4) + a4;
}
