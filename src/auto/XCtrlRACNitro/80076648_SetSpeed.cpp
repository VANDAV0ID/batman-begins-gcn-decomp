// @match SetSpeed__13XCtrlRACNitrol
// 0x80076648, 84 bytes: XCtrlRACNitro::SetSpeed(long)
struct XCtrlRACNitro;
struct XCtrlTextBox;
struct XString;
struct XCtrlRACNitro {
    void SetSpeed(long);
};
struct XCtrlTextBox {
    long String(void);
};
struct XString {
    long operator=(char *);
};
extern "C" long sprintf(char *, ...);
void XCtrlRACNitro::SetSpeed(long a1) {
    char l8[8];
    sprintf((char *)l8, (char *)"%.3d", a1);
    ((XString *)((XCtrlTextBox *)((char *)this + 904))->String())->operator=(l8);
}
