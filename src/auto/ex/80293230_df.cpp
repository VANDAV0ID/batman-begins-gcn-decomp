// @match df__2exd
// 0x80293230, 8 bytes: ex::df(double)
struct ex;
struct ex {
    static float df(double);
};
float ex::df(double a1) {
    return (float)a1;
}
