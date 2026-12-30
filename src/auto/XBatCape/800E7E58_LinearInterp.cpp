// @match LinearInterp__8XBatCapefffff
// 0x800E7E58, 52 bytes: XBatCape::LinearInterp(float, float, float, float, float)
struct XBatCape;
struct XBatCape {
    float LinearInterp(float, float, float, float, float);
};
float XBatCape::LinearInterp(float a1, float a2, float a3, float a4, float a5) {
    if (a3 < a1) {
        return a4;
    }
    if (a3 > a2) {
        return a5;
    }
    return (a3 - a1) / a2 * (a5 - a4) + a4;
}
