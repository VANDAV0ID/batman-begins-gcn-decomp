// @match GetDist__17XItemHandler_Herof
// 0x80101F8C, 92 bytes: XItemHandler_Hero::GetDist(float)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long GetDist(float);
    void CalcAnimDist(float);
};
long XItemHandler_Hero::GetDist(float a1) {
    CalcAnimDist(a1);
    if (a1 < 1.5625f) {
        return 0;
    }
    if (a1 < 4.0f) {
        return 1;
    }
    return 2;
    return 0;
}
